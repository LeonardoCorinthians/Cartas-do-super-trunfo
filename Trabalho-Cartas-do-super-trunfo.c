#include <stdio.h>
#include <string.h>

int main() {
    char estado1 = 'S';
    char estado2 = 'R';
    char carta1[4] = "S01";
    char carta2[4] = "R02";
    char cidade1[50] = "São Roque";
    char cidade2[50] = "Paraty";
    int populacao1 = 79484;
    int populacao2 = 12;
    float areakm1 = 306.9;
    float areakm2 = 924.3;
    float pib1 = 3450000000.0;
    float pib2 = 44262.66;
    int pontos1 = 30;
    int pontos2 = 54;

    printf("Digite a cidade:\n");
    fgets(cidade1, sizeof(cidade1), stdin);
    cidade1[strcspn(cidade1, "\n")] = 0;

    printf("Estado: %c\nCodigo da Carta: %s\nNome da Cidade: %s\nPopulação: %d\nÁrea em km²: %.2f\nPIB: %.2f\nPontos turísticos: %d\n",
        estado1, carta1, cidade1, populacao1, areakm1, pib1, pontos1);

    printf("Digite a cidade:\n");
    fgets(cidade2, sizeof(cidade2), stdin);
    cidade2[strcspn(cidade2, "\n")] = 0;

    printf("Estado: %c\nCodigo da Carta: %s\nNome da Cidade: %s\nPopulação: %d\nÁrea em km²: %.2f\nPIB: %.2f\nPontos turísticos: %d\n",
        estado2, carta2, cidade2, populacao2, areakm2, pib2, pontos2);

    return 0;
}
