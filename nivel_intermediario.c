#include <stdio.h>
#include <string.h>

/*
  nivel_intermediario.c
  Menu interativo para comparar duas cartas de países (Super Trunfo - nível aventureiro/intermediário)

  Regras:
  - O jogador escolhe o atributo a ser comparado via menu (switch)
  - Atributos: Nome (exibição), População (int), Área (float), PIB (float), Pontos turísticos (int), Densidade (float)
  - Regra geral: maior valor vence, exceto Densidade demográfica onde o menor valor vence
  - Empate exibe "Empate!"

  Observação: Usa duas cartas pré-cadastradas (sem implementação de cadastro neste nível)
*/

typedef struct {
    char nome[100];
    int populacao;       // em milhares (ou unidades inteiras)
    float area;          // em km^2
    float pbi;           // em bilhões (por exemplo)
    int pontos_turisticos;
    float densidade;     // populacao / area (habitantes por km^2)
} Carta;

void mostrar_carta(const Carta *c) {
    printf("País: %s\n", c->nome);
    printf("  População: %d\n", c->populacao);
    printf("  Área: %.2f km^2\n", c->area);
    printf("  PIB: %.2f\n", c->pbi);
    printf("  Pontos turísticos: %d\n", c->pontos_turisticos);
    printf("  Densidade: %.2f hab/km^2\n", c->densidade);
}

int main() {
    // Cartas pré-definidas (podem ser alteradas conforme necessário)
    Carta c1 = {"País A", 5000000, 250000.0f, 1500.25f, 12, 5000000.0f / 250000.0f};
    Carta c2 = {"País B", 3500000, 150000.0f, 900.50f, 8, 3500000.0f / 150000.0f};

    int opcao = 0;

    printf("=== Super Trunfo - Nível Intermediário ===\n");
    printf("Comparando duas cartas pré-definidas.\n\n");

    printf("Carta 1:\n");
    mostrar_carta(&c1);
    printf("\nCarta 2:\n");
    mostrar_carta(&c2);

    printf("\nEscolha o atributo para comparar:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Número de pontos turísticos\n");
    printf("5 - Densidade demográfica\n");
    printf("0 - Sair\n");
    printf("Digite a opção: ");

    if (scanf("%d", &opcao) != 1) {
        printf("Entrada inválida. Saindo.\n");
        return 1;
    }

    switch (opcao) {
        case 0:
            printf("Saindo...\n");
            break;
        case 1: {
            // População (int) - maior vence
            printf("\nComparando por População:\n");
            printf("%s: %d\n", c1.nome, c1.populacao);
            printf("%s: %d\n", c2.nome, c2.populacao);
            if (c1.populacao > c2.populacao) {
                printf("Vencedor: %s\n", c1.nome);
            } else if (c2.populacao > c1.populacao) {
                printf("Vencedor: %s\n", c2.nome);
            } else {
                printf("Empate!\n");
            }
            break;
        }
        case 2: {
            // Área (float) - maior vence
            printf("\nComparando por Área:\n");
            printf("%s: %.2f km^2\n", c1.nome, c1.area);
            printf("%s: %.2f km^2\n", c2.nome, c2.area);
            if (c1.area > c2.area) {
                printf("Vencedor: %s\n", c1.nome);
            } else if (c2.area > c1.area) {
                printf("Vencedor: %s\n", c2.nome);
            } else {
                printf("Empate!\n");
            }
            break;
        }
        case 3: {
            // PIB (float) - maior vence
            printf("\nComparando por PIB:\n");
            printf("%s: %.2f\n", c1.nome, c1.pbi);
            printf("%s: %.2f\n", c2.nome, c2.pbi);
            if (c1.pbi > c2.pbi) {
                printf("Vencedor: %s\n", c1.nome);
            } else if (c2.pbi > c1.pbi) {
                printf("Vencedor: %s\n", c2.nome);
            } else {
                printf("Empate!\n");
            }
            break;
        }
        case 4: {
            // Número de pontos turísticos (int) - maior vence
            printf("\nComparando por Número de pontos turísticos:\n");
            printf("%s: %d\n", c1.nome, c1.pontos_turisticos);
            printf("%s: %d\n", c2.nome, c2.pontos_turisticos);
            if (c1.pontos_turisticos > c2.pontos_turisticos) {
                printf("Vencedor: %s\n", c1.nome);
            } else if (c2.pontos_turisticos > c1.pontos_turisticos) {
                printf("Vencedor: %s\n", c2.nome);
            } else {
                printf("Empate!\n");
            }
            break;
        }
        case 5: {
            // Densidade demográfica (float) - menor vence (regra invertida)
            printf("\nComparando por Densidade demográfica (menor vence):\n");
            printf("%s: %.2f hab/km^2\n", c1.nome, c1.densidade);
            printf("%s: %.2f hab/km^2\n", c2.nome, c2.densidade);
            if (c1.densidade < c2.densidade) {
                printf("Vencedor: %s\n", c1.nome);
            } else if (c2.densidade < c1.densidade) {
                printf("Vencedor: %s\n", c2.nome);
            } else {
                printf("Empate!\n");
            }
            break;
        }
        default:
            printf("Opção inválida. Por favor, execute novamente e escolha uma opção válida.\n");
            break;
    }

    // Marcar todo como concluído
    // Atualizar a lista de tarefas: completar a criação do arquivo
    
    return 0;
}
