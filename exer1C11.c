#include <stdio.h>

int main (){
    float notas[5];
    char nomes[5][25];
    float soma = 0;
    float media = 0;

    for (int i = 0; i < 5 ; i++)
    {
        printf("\nInforme a nota %i: " , i + 1);
        scanf("%f" , &notas[i]);

        printf("Informe o nome %i: " , i + 1 );
        scanf("%24s" , &nomes[i]);

        soma = soma + notas[i];

        
    }
    
    media = soma/5;

    for (int i = 0; i < 5; i++)
    {
       
        if (notas[i] >= media)
        {
            printf("\n O Aluno %s passou com a media de %.2f " ,  nomes[i] , media);
        }else{
            printf("\n O Aluno %s foi reprovado com a media de %.2f " ,  nomes[i] , media);
        }
    }
    


}