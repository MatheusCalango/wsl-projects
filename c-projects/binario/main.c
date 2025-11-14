#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define NUMERO_ARRAY 10

void binario (int numero){
    int array[NUMERO_ARRAY], saiu = 0, i = 0;

    printf("\nentrei na funcao");

    while (saiu == 0)
    {  
        if((numero%2) == 1) { //ver se é impar
            numero-=1;
            array[i] = 1;
        } else{
            array[i] = 0;
        }
        i++;

        numero = numero / 2; 
        if(numero == 1) {
            array[i] = 1;
            saiu = 1;
        }
    }

    for(int k = 0; k <= i;k++){
        printf("\n%d", array[k]);
    }
    
    printf("\nsai do while");

    printf("\nPrintando o array");

    


}

int main(void){
    int numero;
    printf("Insira um numero: \n");
    scanf("%d", &numero);

    binario(numero);
    printf("\nfim do programa");
}
