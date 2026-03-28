#include <stdio.h>
#include <stdlib.h>
//VARIÁVEIS GLOBAIS
    int n1, n2, n3, n4, n5, n6;
    int v1, v2, v3, v4, v5, v6;
    int desloc, DEC,BSC;
    int vetor_PRINCIPAL[6];
    int vetor_SEC[6];

//FUNÇÕES
    void armazenador_1(int a, int b, int c, int d, int e, int f){
    vetor_PRINCIPAL[0]=a;
    vetor_PRINCIPAL[1]=b;
    vetor_PRINCIPAL[2]=c;
    vetor_PRINCIPAL[3]=d;
    vetor_PRINCIPAL[4]=e;
    vetor_PRINCIPAL[5]=f;
    }
    void armazenador_2(int a, int b, int c, int d, int e, int f){
    vetor_SEC[0]=a;
    vetor_SEC[1]=b;
    vetor_SEC[2]=c;
    vetor_SEC[3]=d;
    vetor_SEC[4]=e;
    vetor_SEC[5]=f;
    }
    void negacao(){
    int R1 = ~n1;
    int R2 = ~n2;
    int R3 = ~n3;
    int R4 = ~n4;
    int R5 = ~n5;
    int R6 = ~n6;
    int R7 = ~v1;
    int R8 = ~v2;
    int R9 = ~v3;
    int R10 = ~v4;
    int R11 = ~v5;
    int R12 = ~v6;

    int vetor_exib [] = {R1, R2, R3, R4, R5, R6};
    int vetor_sec [] = {R7, R8, R9, R10, R11, R12};

    for(int n=0;n<6;n++){
    printf("A NEGAÇÃO DE %d É::  \n", vetor_PRINCIPAL[n]);
    printf("%d\n", vetor_exib[n]);
    }
    for(int m=0;m<6;m++){
    printf("A NEGAÇÃO DE %d É::  \n", vetor_SEC[m]);
    printf("%d\n", vetor_exib[m]);
    }
}
    void conjuncao(){
    int R1 = n1&v1;
    int R2 = n2&v2;
    int R3 = n3&v3;
    int R4 = n4&v4;
    int R5 = n5&v5;
    int R6 = n6&v6;


    printf(" ---- (%d) AND (%d) = %d \n",n1, v1, R1);
    printf(" ---- (%d) AND (%d) = %d \n",n2, v2, R2);
    printf(" ---- (%d) AND (%d) = %d \n",n3, v3, R3);
    printf(" ---- (%d) AND (%d) = %d \n",n4, v4, R4);
    printf(" ---- (%d) AND (%d) = %d \n",n5, v5, R5);
    printf(" ---- (%d) AND (%d) = %d \n",n6, v6, R6);
}
    void disjuncao(){
    int R1 = n1|v1;
    int R2 = n2|v2;
    int R3 = n3|v3;
    int R4 = n4|v4;
    int R5 = n5|v5;
    int R6 = n6|v6;

    printf(" ---- (%d) OU (%d) = %d \n",n1, v1, R1);
    printf(" ---- (%d) OU (%d) = %d \n",n2, v2, R2);
    printf(" ---- (%d) OU (%d) = %d \n",n3, v3, R3);
    printf(" ---- (%d) OU (%d) = %d \n",n4, v4, R4);
    printf(" ---- (%d) OU (%d) = %d \n",n5, v5, R5);
    printf(" ---- (%d) OU (%d) = %d \n",n6, v6, R6);

    }

    void Dexclusivo(){
    int R1 = n1^v1;
    int R2 = n2^v2;
    int R3 = n3^v3;
    int R4 = n4^v4;
    int R5 = n5^v5;
    int R6 = n6^v6;

    printf(" ---- (%d) OU-exclusivo (%d) = %d \n",n1, v1, R1);
    printf(" ---- (%d) OU-exclusivo (%d) = %d \n",n2, v2, R2);
    printf(" ---- (%d) OU-exclusivo (%d) = %d \n",n3, v3, R3);
    printf(" ---- (%d) OU-exclusivo (%d) = %d \n",n4, v4, R4);
    printf(" ---- (%d) OU-exclusivo (%d) = %d \n",n5, v5, R5);
    printf(" ---- (%d) OU-exclusivo (%d) = %d \n",n6, v6, R6);
    }

    void deslocESQUERDA (){
    int R1 = n1<<desloc;
    int R2 = n2<<desloc;
    int R3 = n3<<desloc;
    int R4 = n4<<desloc;
    int R5 = n5<<desloc;
    int R6 = n6<<desloc;

    printf(" ---- (%d) << (%d) = %d \n",n1, desloc, R1);
    printf(" ---- (%d) << (%d) = %d \n",n2, desloc, R2);
    printf(" ---- (%d) << (%d) = %d \n",n3, desloc, R3);
    printf(" ---- (%d) << (%d) = %d \n",n4, desloc, R4);
    printf(" ---- (%d) << (%d) = %d \n",n5, desloc, R5);
    printf(" ---- (%d) << (%d) = %d \n",n6, desloc, R6);


    }
    void deslocDIREITA(){
    int R1 = n1>>desloc;
    int R2 = n2>>desloc;
    int R3 = n3>>desloc;
    int R4 = n4>>desloc;
    int R5 = n5>>desloc;
    int R6 = n6>>desloc;

    printf(" ---- (%d) >> (%d) = %d \n",n1, desloc, R1);
    printf(" ---- (%d) >> (%d) = %d \n",n2, desloc, R2);
    printf(" ---- (%d) >> (%d) = %d \n",n3, desloc, R3);
    printf(" ---- (%d) >> (%d) = %d \n",n4, desloc, R4);
    printf(" ---- (%d) >> (%d) = %d \n",n5, desloc, R5);
    printf(" ---- (%d) >> (%d) = %d \n",n6, desloc, R6);
    }
    void converte(){
    for(int i = 0; i<6;i++){
    printf("O NUMERO %d'EM BINÁRIO :::\n",vetor_PRINCIPAL[i]);
    for(int j=10;j>=0;j--){
        printf("%d", (vetor_PRINCIPAL[i] >> j) & 1);
    }
     printf("\n");
    }

}
    void bitESPECIFICO(){
    unsigned char reg=0;

    reg |=(1<<BSC);
    printf("Resultado: %d\n", reg);
    }
    void bitDES_ESPECIFICO(){
    int reg=255;

    reg = reg &~(1<<BSC);
        printf("Resultado: %d\n", reg);
    }


int main()
{

   int op;

//ENTER
    printf("DIGITE UM NUMERO PARA O PRIMEIRO BLOCO:\n");
    scanf("%d", &n1);
    printf("DIGITE UM NUMERO PARA O PRIMEIRO BLOCO:\n");
    scanf("%d", &n2);
    printf("DIGITE UM NUMERO PARA O PRIMEIRO BLOCO:\n");
    scanf("%d", &n3);
    printf("DIGITE UM NUMERO PARA O PRIMEIRO BLOCO:\n");
    scanf("%d", &n4);
    printf("DIGITE UM NUMERO PARA O PRIMEIRO BLOCO:\n");
    scanf("%d", &n5);
    printf("DIGITE UM NUMERO PARA O PRIMEIRO BLOCO:\n");
    scanf("%d", &n6);


    printf("DIGITE UM NUMERO PARA O SEGUNDO BLOCO:\n");
    scanf("%d", &v1);
    printf("DIGITE UM NUMERO PARA O SEGUNDO BLOCO:\n");
    scanf("%d", &v2);
    printf("DIGITE UM NUMERO PARA O SEGUNDO BLOCO:\n");
    scanf("%d", &v3);
    printf("DIGITE UM NUMERO PARA O SEGUNDO BLOCO:\n");
    scanf("%d", &v4);
    printf("DIGITE UM NUMERO PARA O SEGUNDO BLOCO:\n");
    scanf("%d", &v5);
    printf("DIGITE UM NUMERO PARA O SEGUNDO BLOCO:\n");
    scanf("%d", &v6);
    armazenador_2(v1, v2, v3, v4, v5, v6);

    armazenador_1(n1, n2, n3, n4, n5, n6);




//MENU DE OPÇÕES
    printf("DIGITE: !\n");
    printf("1. NOT- Negação!\n");
    printf("2. AND- E!\n");
    printf("3. OU - Disjunção!\n");
    printf("4. OU - Exlusivo!\n");
    printf("5. Deslocamento à ESQUERDA!\n");
    printf("6. Deslocamento à DIREITA!\n");
    printf("7. Conversão DEC para BIN!\n");
    printf("8. LIGAR BIT ESPECÍFICO!\n");
    printf("9. DESLIGAR BIT ESPECÍFICO!\n");
    scanf("%d",&op);

    switch(op){
        case 1:
            printf("1. NOT- Negação!\n");
            printf("\n");
            printf("Operador unário que inverte os bits: 0 vira 1 e 1 vira 0\n");
            negacao();

        break;
        case 2:
            printf("2. AND- E!\n");
            printf("\n");
            printf("Operador que retorna positivo se ambos bits for positivo\n");
            conjuncao();

        break;
        case 3:
            printf("3. OU - Disjunção!\n");
            printf("\n");
            printf("REtorna 1 se pelomenos um dos bits for 1\n");
            disjuncao();
        break;
        case 4:
            printf("4. OU - Exlusivo!\n");
            printf("\n");
            printf("retorna 1 se os bits for diferente de 0\n");
            Dexclusivo();

        break;
        case 5:
            printf("5. Deslocamento à ESQUERDA!\n");
            printf("DESEJA DESLOCAR QUANTOS BITS?\n");
            scanf("%d", &desloc);
            deslocESQUERDA();
        break;
        case 6:
            printf("6. Deslocamento à DIREITA!\n");
            printf("DESEJA DESLOCAR QUANTOS BITS?\n");
            scanf("%d", &desloc);
            deslocDIREITA();
        break;
        case 7:
            printf("7. Conversão DEC para BIN!\n");
            printf("A CONVERSÃO DO PRMEIRO BLOCO: ?\n");
            converte();
        break;

            case 8:
            printf("8. LIGAR BIT ESPECÍFICO!\n");
            printf("DIGITE QUAL BIT VOCÊ DESEJA LIGAR DE 00000000?\n");
            scanf("%d", &BSC);
            bitESPECIFICO();
        break;
        case 9:
            printf("9. DESLIGAR BIT ESPECÍFICO!\n");
            printf("DIGITE QUAL BIT VOCÊ DESEJA DESLIGAR DE 11111111?\n");
            scanf("%d", &BSC);
            bitDES_ESPECIFICO();
        break;

        default:
          printf("numero invalido!\n");
        break;



    }


    return 0;
}
