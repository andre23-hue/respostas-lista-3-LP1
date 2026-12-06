#include <stdio.h>

void main (void) {
	unsigned short int temps[50];
	unsigned short int tamanho = sizeof(temps)/sizeof(temps[0]);
	signed char temp;
	unsigned short int soma;
	for (int i = 0; i<tamanho; i++){
		printf("Digite uma temperatura em Celsius (entre -100 e 100)!\n");
		scanf(" %hhd", &temp);
		temps[i] = temp;
		printf("A %dª temperatura é:%hhd\n",i+1,temp);
		soma = soma + temp;
	}
	double media = soma/tamanho;
	printf("A quantidade de leituras foi de:%d\nSua média é dada por:%f\n",tamanho, media);
}
