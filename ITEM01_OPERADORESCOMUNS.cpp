//Lista de Exercícios Sequencial - item 1
#include <stdio.h>
#include <locale.h>

main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	float a,b, soma = 0, subtracao = 0, multiplicacao = 0, divisao = 0, media = 0;
	//comandos de Input
	printf("\n Entre com o nº a: ");
	scanf("%f", & a);
	printf("\n Entre com o nº b: ");
	scanf("%f", & b);
	//operadores
	soma = a + b;
	subtracao = a - b;
	multiplicacao = a * b;
	divisao = a / b;
	media = soma / 2;
	//comandos de Output
	printf("\n O valor da soma é = %5.2f", soma);
	printf("\n O valor da subtração é = %5.2f", subtracao);
	printf("\n O valor da multiplicação é = %5.2f", multiplicacao);
	printf("\n O valor da divisão é = %5.2f", divisao);
	printf("\n O valor da média é = %5.2f", media);
}
