#include <stdio.h>

int main() {
    /* Váriaveis da primeira carta */
    char estado[20], codigo[20], cidade[20];
    unsigned long int populacao;
    float area, pib;
    int pontos;
    float densidade, pibcapita;

    /* Váriaveis da segunda carta */
    char estado2[20], codigo2[20], cidade2[20];
    unsigned long int populacao2;
    float area2, pib2;
    int pontos2;
    float densidade2, pibcapita2;

    /* Linha de código da primeira carta */
    printf("Bem vindo ao super trunfo!! Digite a letra do estado da primeira carta, de A a H \n");
    scanf("%s", estado);

    printf("Digite o codigo \n");
    scanf("%s", codigo);

    printf("Digite a cidade \n");
    scanf("%s", cidade);

    printf("Digite a populacao \n");
    scanf("%lu", &populacao);

    printf("Digite a area \n");
    scanf("%f", &area);

    printf("Digite o pib \n");
    scanf("%f", &pib);

    printf("Digite os pontos turisticos \n");
    scanf("%d", &pontos);

    printf("Digite o PIB per capita \n");
    scanf("%f", &pibcapita);

    /* Calculando densidade e PIB per capita */
    densidade = (float)populacao / area;
    pibcapita = pib / populacao;

    printf("\nAgora, digite os dados da SEGUNDA carta:\n");

    printf("Digite o estado \n");
    scanf("%s", estado2);

    printf("Digite o codigo \n");
    scanf("%s", codigo2);

    printf("Digite a cidade \n");
    scanf("%s", cidade2);

    printf("Digite a populacao \n");
    scanf("%lu", &populacao2);

    printf("Digite a area \n");
    scanf("%f", &area2);

    printf("Digite o pib \n");
    scanf("%f", &pib2);

    printf("Digite os pontos turisticos \n");
    scanf("%d", &pontos2);

    printf("Digite o PIB per capita \n");
    scanf("%f", &pibcapita2);

    densidade2 = (float)populacao2 / area2;
    pibcapita2 = pib2 / populacao2;

    /* Calculando Super Poder */
    float superpoder1 = (float)populacao + area + pib + (float)pontos + pibcapita + (1.0 / densidade);
    float superpoder2 = (float)populacao2 + area2 + pib2 + (float)pontos2 + pibcapita2 + (1.0 / densidade2);

    /* Exibindo resultados */

    /*Lendo a primeira carta*/

    printf("Carta 1:\n");

    printf("Estado: %s\n", estado);

    printf("Codigo: %s\n", codigo);

    printf("Nome da cidade: %s\n", cidade);

    printf("Populacao: %u\n", populacao);

    printf("Area: %f\n", area);

    printf("PIB: %f\n", pib);

    printf("Pontos turisticos: %i\n", pontos);

    printf("Densidade Populacional: %.2f\n", densidade);

    printf("PIB per capita: %.2f\n", pibcapita);

    printf("\n");

    /*Lendo a segunda carta*/

    printf("Carta 2:\n");

    printf("Estado: %s\n", estado2);

    printf("Codigo: %s\n", codigo2);

    printf("Nome da cidade: %s\n", cidade2);

    printf("Populacao: %u\n", populacao2);

    printf("Area: %f\n", area2);

    printf("PIB: %f\n", pib2);

    printf("Pontos turisticos: %i\n", pontos2);

    printf("Densidade Populacional: %.2f\n", densidade2);

    printf("PIB per capita: %.2f\n", pibcapita2);

    printf("\n");

    /*Comparação de Cartas, Aqui estarei usando estruturas condicionais, pois já tenho
    um certo conhecimento, e acredito que irá facilitar meu trabalho.*/

   printf("\nComparacao de Cartas:\n\n");

if (populacao > populacao2)
    printf("Populacao: Carta 1 venceu\n");
else if (populacao < populacao2)
    printf("Populacao: Carta 2 venceu\n");
else
    printf("Populacao: Empate\n");

if (area > area2)
    printf("Area: Carta 1 venceu\n");
else if (area < area2)
    printf("Area: Carta 2 venceu\n");
else
    printf("Area: Empate\n");

if (pib > pib2)
    printf("PIB: Carta 1 venceu\n");
else if (pib < pib2)
    printf("PIB: Carta 2 venceu\n");
else
    printf("PIB: Empate\n");

if (pontos > pontos2)
    printf("Pontos Turisticos: Carta 1 venceu\n");
else if (pontos < pontos2)
    printf("Pontos Turisticos: Carta 2 venceu\n");
else
    printf("Pontos Turisticos: Empate\n");

if (densidade < densidade2)
    printf("Densidade Populacional: Carta 1 venceu\n");
else if (densidade > densidade2)
    printf("Densidade Populacional: Carta 2 venceu\n");
else
    printf("Densidade Populacional: Empate\n");

if (pibcapita > pibcapita2)
    printf("PIB per Capita: Carta 1 venceu\n");
else if (pibcapita < pibcapita2)
    printf("PIB per Capita: Carta 2 venceu\n");
else
    printf("PIB per Capita: Empate\n");

if (superpoder1 > superpoder2)
    printf("Super Poder: Carta 1 venceu\n");
else if (superpoder1 < superpoder2)
    printf("Super Poder: Carta 2 venceu\n");
else
    printf("Super Poder: Empate\n");

    return 0;
}
