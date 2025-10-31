#include <stdio.h>
#include <stdlib.h>

int main() {
    /* Variáveis da primeira carta */
    char estado[20], codigo[20], cidade[20];
    unsigned long int populacao;
    float area, pib;
    int pontos;
    float densidade, pibcapita;

    /* Variáveis da segunda carta */
    char estado2[20], codigo2[20], cidade2[20];
    unsigned long int populacao2;
    float area2, pib2;
    int pontos2;
    float densidade2, pibcapita2;

    /* Cadastro da primeira carta */
    printf("Bem-vindo ao Super Trunfo!\n");
    printf("Digite o estado da primeira carta (A a H): ");
    scanf("%s", estado);

    printf("Digite o codigo: ");
    scanf("%s", codigo);

    printf("Digite a cidade: ");
    scanf("%s", cidade);

    printf("Digite a populacao: ");
    scanf("%lu", &populacao);

    printf("Digite a area: ");
    scanf("%f", &area);

    printf("Digite o PIB: ");
    scanf("%f", &pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos);

    densidade = (float)populacao / area;
    pibcapita = pib / populacao;

    /* Cadastro da segunda carta */
    printf("\nAgora, digite os dados da SEGUNDA carta:\n");

    printf("Digite o estado: ");
    scanf("%s", estado2);

    printf("Digite o codigo: ");
    scanf("%s", codigo2);

    printf("Digite a cidade: ");
    scanf("%s", cidade2);

    printf("Digite a populacao: ");
    scanf("%lu", &populacao2);

    printf("Digite a area: ");
    scanf("%f", &area2);

    printf("Digite o PIB: ");
    scanf("%f", &pib2);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos2);

    densidade2 = (float)populacao2 / area2;
    pibcapita2 = pib2 / populacao2;

    /* MENU DE SELEÇÃO DE ATRIBUTOS */
    int opcao1, opcao2;
    int usada[6] = {0, 0, 0, 0, 0, 0};
    float valor1_c1 = 0, valor1_c2 = 0;
    float valor2_c1 = 0, valor2_c2 = 0;
    float soma1, soma2;

    printf("\n==============================\n");
    printf("Escolha o PRIMEIRO atributo para comparar:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Demografica\n");
    printf("==============================\n");
    printf("Digite sua opcao: ");
    scanf("%d", &opcao1);

    usada[opcao1] = 1; // marca o atributo como usado

    printf("\n==============================\n");
    printf("Escolha o SEGUNDO atributo para comparar:\n");
    if (!usada[1]) printf("1 - Populacao\n");
    if (!usada[2]) printf("2 - Area\n");
    if (!usada[3]) printf("3 - PIB\n");
    if (!usada[4]) printf("4 - Pontos Turisticos\n");
    if (!usada[5]) printf("5 - Densidade Demografica\n");
    printf("==============================\n");
    printf("Digite sua opcao: ");
    scanf("%d", &opcao2);

    if (opcao1 == opcao2) {
        printf("\n ERRO: Voce nao pode escolher o mesmo atributo duas vezes!\n");
        return 0;
    }

    printf("\n=== RESULTADOS DAS COMPARAÇÕES ===\n\n");

    /* ====== COMPARAÇÃO DO PRIMEIRO ATRIBUTO ====== */
    switch (opcao1) {
        case 1:
            printf("Atributo 1: Populacao\n");
            valor1_c1 = populacao;
            valor1_c2 = populacao2;
            break;
        case 2:
            printf("Atributo 1: Area\n");
            valor1_c1 = area;
            valor1_c2 = area2;
            break;
        case 3:
            printf("Atributo 1: PIB\n");
            valor1_c1 = pib;
            valor1_c2 = pib2;
            break;
        case 4:
            printf("Atributo 1: Pontos Turisticos\n");
            valor1_c1 = pontos;
            valor1_c2 = pontos2;
            break;
        case 5:
            printf("Atributo 1: Densidade Demografica\n");
            valor1_c1 = densidade;
            valor1_c2 = densidade2;
            break;
        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    printf("%s: %.2f | %s: %.2f\n", cidade, valor1_c1, cidade2, valor1_c2);
    (opcao1 == 5)
        ? printf("Resultado: %s venceu!\n\n", (valor1_c1 < valor1_c2) ? cidade : (valor1_c1 > valor1_c2 ? cidade2 : "Empate!"))
        : printf("Resultado: %s venceu!\n\n", (valor1_c1 > valor1_c2) ? cidade : (valor1_c1 < valor1_c2 ? cidade2 : "Empate!"));

    /* ====== COMPARAÇÃO DO SEGUNDO ATRIBUTO ====== */
    switch (opcao2) {
        case 1:
            printf("Atributo 2: Populacao\n");
            valor2_c1 = populacao;
            valor2_c2 = populacao2;
            break;
        case 2:
            printf("Atributo 2: Area\n");
            valor2_c1 = area;
            valor2_c2 = area2;
            break;
        case 3:
            printf("Atributo 2: PIB\n");
            valor2_c1 = pib;
            valor2_c2 = pib2;
            break;
        case 4:
            printf("Atributo 2: Pontos Turisticos\n");
            valor2_c1 = pontos;
            valor2_c2 = pontos2;
            break;
        case 5:
            printf("Atributo 2: Densidade Demografica\n");
            valor2_c1 = densidade;
            valor2_c2 = densidade2;
            break;
        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    printf("%s: %.2f | %s: %.2f\n", cidade, valor2_c1, cidade2, valor2_c2);
    (opcao2 == 5)
        ? printf("Resultado: %s venceu!\n\n", (valor2_c1 < valor2_c2) ? cidade : (valor2_c1 > valor2_c2 ? cidade2 : "Empate!"))
        : printf("Resultado: %s venceu!\n\n", (valor2_c1 > valor2_c2) ? cidade : (valor2_c1 < valor2_c2 ? cidade2 : "Empate!"));

    /* ====== SOMA DOS ATRIBUTOS ====== */
    /* Regras: se for densidade, menor é melhor, então vamos inverter o valor pra equilibrar a soma */
    float somaA1 = (opcao1 == 5) ? (1 / valor1_c1) : valor1_c1;
    float somaA2 = (opcao2 == 5) ? (1 / valor2_c1) : valor2_c1;
    float somaB1 = (opcao1 == 5) ? (1 / valor1_c2) : valor1_c2;
    float somaB2 = (opcao2 == 5) ? (1 / valor2_c2) : valor2_c2;

    soma1 = somaA1 + somaA2;
    soma2 = somaB1 + somaB2;

    printf("=== SOMA FINAL DOS ATRIBUTOS ===\n");
    printf("%s: %.2f\n", cidade, soma1);
    printf("%s: %.2f\n", cidade2, soma2);

    (soma1 > soma2)
        ? printf("\n Carta 1 (%s) venceu a rodada!\n", cidade)
        : (soma1 < soma2)
            ? printf("\n Carta 2 (%s) venceu a rodada!\n", cidade2)
            : printf("\n Empate!\n");

    return 0;
}
