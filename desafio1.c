#include    <stdio.h>

int main(){

        int populacao1, pturistico1, populacao2, pturistico2;
        char letra1;
        char letra2;
        char codigo1[10], cidade1[20], codigo2[10], cidade2[20];
        float area1, pib1, area2, pib2;


        printf("Carta 1: \n");

        printf("Digite a primeira letra do estado: \n");
        scanf("%c", &letra1);

        printf("Digite a letra do estado seguida de um numero de 01 a 04: \n");
        scanf("%s", codigo1);

        printf("Digite o nome da cidade: \n");
        scanf("%s", cidade1);

        printf("Digite a população da cidade: \n");
        scanf("%d", &populacao1);

        printf("Digite a área da cidade: \n");
        scanf("%f", &area1);

        printf("Digite o PIB da cidade: \n");
        scanf("%f", &pib1);

        printf("Digite o numero de pontos turisticos da cidade: \n");
        scanf("%d", &pturistico1);
        
        

        
        printf("Carta 2: \n");

        printf("Digite a primeira letra do estado: \n");
        scanf("%c", &letra2);

        printf("Digite a letra do estado seguida de um numero de 01 a 04: \n");
        scanf("%s", codigo2);

        printf("Digite o nome da cidade: \n");
        scanf("%s", cidade2);

        printf("Digite a população da cidade: \n");
        scanf("%d", &populacao2);

        printf("Digite a área da cidade: \n");
        scanf("%f", &area2);

        printf("Digite o PIB da cidade: \n");
        scanf("%f", &pib2);

        printf("Digite o numero de pontos turisticos da cidade: \n");
        scanf("%d", &pturistico2);




        printf("Carta 1: \nEstado: %c\nCódigo: %s \nNome da cidade: %s \nPopulação: %d \nÁrea: %f Km² \nPIB: %f bilhões de reais \nNúmero de pontos turisticos: %d \n" , letra1, codigo1, cidade1, populacao1, area1, pib1, pturistico1);

        printf("Carta 2: \nEstado: %c\nCódigo: %s \nNome da cidade: %s \nPopulação: %d \nÁrea: %f Km² \nPIB: %f bilhões de reais \nNúmero de pontos turisticos: %d \n" , letra2, codigo2, cidade2, populacao2, area2, pib2, pturistico2);

}