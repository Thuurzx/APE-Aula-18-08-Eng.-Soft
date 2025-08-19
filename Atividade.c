
#include <stdio.h>

int main(){

    //Definição de variável:
    int soma;
    int fracao;
    int valor_a;
    int valor_b;
    int valor_c;

    //Saida de valores:
    printf("Digite o primeiro numero: ");
        scanf("%d", &valor_a);

    printf("Digite o segundo numero: ");
        scanf("%d", &valor_b);

    printf("Digite o terceiro numero: ");
        scanf("%d", &valor_c);


    soma = valor_a + valor_b + valor_c;


    printf("Valor da soma: %d\n", soma);

    fracao = soma / 3;
    printf("Media: %d\n", fracao);

    return 0;
    
}