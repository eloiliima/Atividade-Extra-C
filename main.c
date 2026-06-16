#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *p, float desconto) {
    p->preco = p->preco - (p->preco * (desconto / 100.0));
}

void imprimir_produtos(Produto *ptr, int qtd) {
    for (int i = 0; i < qtd; i++) {
        printf("ID: %d | Preco: %.2f\n", (ptr + i)->id, (ptr + i)->preco);
    }
}

int main() {
    int opcao;

    printf("Escolha a atividade para executar (1 a 5): ");
    scanf("%d", &opcao);
    printf("\n--- Executando Atividade %d ---\n", opcao);

    switch (opcao) {
        case 1: {
            float preco = 100.0;
            float *ptr = &preco;
            *ptr = *ptr * 1.10;
            printf("Preco alterado: %.2f\n", preco);
            break;
        }
        case 2: {
            float preco = 100.0;
            // Simulando a funcao da atividade 2 adaptada para a main
            preco = preco - (preco * (10.0 / 100.0));
            printf("Preco com desconto: %.2f\n", preco);
            break;
        }
        case 3: {
            Produto prod = {1, 100.0};
            aplicar_desconto(&prod, 10.0);
            printf("ID: %d - Preco com desconto: %.2f\n", prod.id, prod.preco);
            break;
        }
        case 4: {
            Produto estoque[3] = {
                {101, 50.0},
                {102, 120.5},
                {103, 89.9}
            };
            imprimir_produtos(estoque, 3);
            break;
        }
        case 5: {
            int qtd;
            printf("Quantos produtos deseja cadastrar? ");
            scanf("%d", &qtd);

            Produto *estoque = (Produto *) malloc(qtd * sizeof(Produto));

            for (int i = 0; i < qtd; i++) {
                printf("Digite o ID do produto %d: ", i + 1);
                scanf("%d", &(estoque + i)->id);
                printf("Digite o preco do produto %d: ", i + 1);
                scanf("%f", &(estoque + i)->preco);
            }

            printf("\n--- Produtos Cadastrados ---\n");
            imprimir_produtos(estoque, qtd);

            free(estoque);
            break;
        }
        default:
            printf("Opcao invalida!\n");
    }

    return 0;
}
