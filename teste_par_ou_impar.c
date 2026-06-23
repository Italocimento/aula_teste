#include <stdio.h>

int main()
{
    int num, conta;
    printf("Teste para a aula, porfavor, digite m número para erificar se ele é par ou impar: ");
    scanf("%i", num);

    conta = num % 2;

    if(conta == 0){
        printf("%i é um número par!", num);
    }

    else[
        printf("%i é um número impar!", num);
    ]

    return 0;
}