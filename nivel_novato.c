#include <stdio.h>

/*
  super_trunfo.c
  Nível Novato - Comparação de duas cartas do Super Trunfo

  Funcionalidades:
  - Define duas cartas com atributos (estado, código, nome, população, área, PIB, pontos turísticos)
  - Calcula densidade populacional e PIB per capita para cada carta
  - Compara um atributo numérico escolhido no código e determina a vencedora

  Observação: Atributo para comparação é definido na enum 'AtributoComparacao'.
*/

// Escolha do atributo para comparação (mude aqui se quiser comparar outro)
typedef enum {
    COMPARAR_POPULACAO,
    COMPARAR_AREA,
    COMPARAR_PIB,
    COMPARAR_DENSIDADE,    // menor vence
    COMPARAR_PIB_PER_CAPITA
} AtributoComparacao;

// Estrutura para representar uma carta
typedef struct {
    char estado[3];
    char codigo[10];
    char nome[50];
    int populacao;
    float area; // km²
    float pib;  // bilhões de reais
    int pontos_turisticos;
    float densidade; // habitantes por km²
    float pib_per_capita; // reais
} Carta;

int main(void) {
    // 1) Criar duas cartas pré-definidas (você pode alterar os valores aqui)
    Carta c1 = {"SP", "A01", "Sao Paulo", 12325000, 1521.11f, 699.28f, 50, 0.0f, 0.0f};
    Carta c2 = {"RJ", "B02", "Rio de Janeiro", 6748000, 1200.25f, 300.50f, 30, 0.0f, 0.0f};

    // 2) Calcular densidade populacional e PIB per capita
    c1.densidade = c1.populacao / c1.area;
    c1.pib_per_capita = (c1.pib * 1000000000.0f) / c1.populacao; // converte PIB em reais

    c2.densidade = c2.populacao / c2.area;
    c2.pib_per_capita = (c2.pib * 1000000000.0f) / c2.populacao;

    // 3) Escolher atributo para comparação
    AtributoComparacao atributo = COMPARAR_POPULACAO; // <-- altere aqui

    // 4) Mostrar fichas (opcional)
    printf("Carta 1:\n");
    printf("Estado: %s\n", c1.estado);
    printf("Código: %s\n", c1.codigo);
    printf("Nome da Cidade: %s\n", c1.nome);
    printf("População: %d\n", c1.populacao);
    printf("Área: %.2f km²\n", c1.area);
    printf("PIB: %.2f bilhões de reais\n", c1.pib);
    printf("Pontos Turísticos: %d\n", c1.pontos_turisticos);
    printf("Densidade Populacional: %.2f hab/km²\n", c1.densidade);
    printf("PIB per Capita: %.2f reais\n\n", c1.pib_per_capita);

    printf("Carta 2:\n");
    printf("Estado: %s\n", c2.estado);
    printf("Código: %s\n", c2.codigo);
    printf("Nome da Cidade: %s\n", c2.nome);
    printf("População: %d\n", c2.populacao);
    printf("Área: %.2f km²\n", c2.area);
    printf("PIB: %.2f bilhões de reais\n", c2.pib);
    printf("Pontos Turísticos: %d\n", c2.pontos_turisticos);
    printf("Densidade Populacional: %.2f hab/km²\n", c2.densidade);
    printf("PIB per Capita: %.2f reais\n\n", c2.pib_per_capita);

    // 5) Comparar com base no atributo escolhido
    printf("Comparação de cartas (Atributo: ");
    switch (atributo) {
        case COMPARAR_POPULACAO:
            printf("População):\n\n");
            printf("Carta 1 - %s (%s): %d\n", c1.nome, c1.estado, c1.populacao);
            printf("Carta 2 - %s (%s): %d\n\n", c2.nome, c2.estado, c2.populacao);
            if (c1.populacao > c2.populacao) {
                printf("Resultado: Carta 1 (%s) venceu!\n", c1.nome);
            } else if (c2.populacao > c1.populacao) {
                printf("Resultado: Carta 2 (%s) venceu!\n", c2.nome);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        case COMPARAR_AREA:
            printf("Área):\n\n");
            printf("Carta 1 - %s (%s): %.2f km²\n", c1.nome, c1.estado, c1.area);
            printf("Carta 2 - %s (%s): %.2f km²\n\n", c2.nome, c2.estado, c2.area);
            if (c1.area > c2.area) {
                printf("Resultado: Carta 1 (%s) venceu!\n", c1.nome);
            } else if (c2.area > c1.area) {
                printf("Resultado: Carta 2 (%s) venceu!\n", c2.nome);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        case COMPARAR_PIB:
            printf("PIB):\n\n");
            printf("Carta 1 - %s (%s): %.2f bilhões\n", c1.nome, c1.estado, c1.pib);
            printf("Carta 2 - %s (%s): %.2f bilhões\n\n", c2.nome, c2.estado, c2.pib);
            if (c1.pib > c2.pib) {
                printf("Resultado: Carta 1 (%s) venceu!\n", c1.nome);
            } else if (c2.pib > c1.pib) {
                printf("Resultado: Carta 2 (%s) venceu!\n", c2.nome);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        case COMPARAR_DENSIDADE:
            printf("Densidade Populacional - (menor vence)):\n\n");
            printf("Carta 1 - %s (%s): %.2f hab/km²\n", c1.nome, c1.estado, c1.densidade);
            printf("Carta 2 - %s (%s): %.2f hab/km²\n\n", c2.nome, c2.estado, c2.densidade);
            if (c1.densidade < c2.densidade) {
                printf("Resultado: Carta 1 (%s) venceu!\n", c1.nome);
            } else if (c2.densidade < c1.densidade) {
                printf("Resultado: Carta 2 (%s) venceu!\n", c2.nome);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        case COMPARAR_PIB_PER_CAPITA:
            printf("PIB per Capita):\n\n");
            printf("Carta 1 - %s (%s): %.2f reais\n", c1.nome, c1.estado, c1.pib_per_capita);
            printf("Carta 2 - %s (%s): %.2f reais\n\n", c2.nome, c2.estado, c2.pib_per_capita);
            if (c1.pib_per_capita > c2.pib_per_capita) {
                printf("Resultado: Carta 1 (%s) venceu!\n", c1.nome);
            } else if (c2.pib_per_capita > c1.pib_per_capita) {
                printf("Resultado: Carta 2 (%s) venceu!\n", c2.nome);
            } else {
                printf("Resultado: Empate!\n");
            }
            break;

        default:
            printf("Atributo desconhecido)\n");
    }

    return 0;
}
