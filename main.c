#include <stdio.h>

int main() {

    int palavra[8]    = {1,0,1,1,0,0,1,0};
    int mascaraAND[8] = {1,1,1,1,0,0,1,1};
    int mascaraOR[8]  = {0,0,1,1,0,0,0,0};
    int palavra2[8]   = {1,0,0,1,1,0,1,0};

    int resultado[8];
    int i;

    printf("Palavra Original: ");
    for(i = 0; i < 8; i++)
        printf("%d", palavra[i]);
    printf("\n");

    /* AND */
    for(i = 0; i < 8; i++)
        resultado[i] = palavra[i] & mascaraAND[i];

    printf("AND: ");
    for(i = 0; i < 8; i++)
        printf("%d", resultado[i]);
    printf("\n");

    /* OR */
    for(i = 0; i < 8; i++)
        resultado[i] = palavra[i] | mascaraOR[i];

    printf("OR: ");
    for(i = 0; i < 8; i++)
        printf("%d", resultado[i]);
    printf("\n");

    /* XOR */
    for(i = 0; i < 8; i++)
        resultado[i] = palavra[i] ^ palavra2[i];

    printf("XOR: ");
    for(i = 0; i < 8; i++)
        printf("%d", resultado[i]);
    printf("\n");

    /* Shift Lógico à Direita */
    resultado[0] = 0;
    for(i = 1; i < 8; i++)
        resultado[i] = palavra[i - 1];

    printf("Shift Logico: ");
    for(i = 0; i < 8; i++)
        printf("%d", resultado[i]);
    printf("\n");

    /* Shift Aritmético à Direita */
    resultado[0] = palavra[0];
    for(i = 1; i < 8; i++)
        resultado[i] = palavra[i - 1];

    printf("Shift Aritmetico: ");
    for(i = 0; i < 8; i++)
        printf("%d", resultado[i]);
    printf("\n");

    /* Shift Circular à Direita */
    resultado[0] = palavra[7];
    for(i = 1; i < 8; i++)
        resultado[i] = palavra[i - 1];

    printf("Shift Circular: ");
    for(i = 0; i < 8; i++)
        printf("%d", resultado[i]);
    printf("\n");

    return 0;
}