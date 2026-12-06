 respostas-lista-3-LP1
===============

## 1.

- O que é um tipo de dados?
- Para que servem os tipos?
```
1)a)Um tipo de dados é uma classificação de um dado,
que dita tamanho, valores (por exemplo se é um char ou inteiro etc),
como é armazenado na memória e quais operações são válidas.

1)b)Eles servem para melhor alocação de memória para variáveis, diferentes tipos,
exigem diferentes tamanhos, recusar operações inválidas, melhorar o desempenho
daquele programa por conta da melhor alocação de memória. E documentar códigos e
facilitar a compreensão do código.
```
## 2.

Considere o programa a seguir:

```
#include <stdio.h>
void main (void) {
    printf("Soma = %d\n", 100-"10");
}
```

- O que você espera que aconteça ao compilar o programa? Por quê?
- Quais são os tipos dos operandos na operação de subtração?
- Transcreva a mensagem de erro de compilação e a explique.

```
2)a)O programa dará erro, pois, ele está tentando fazer uma operação com uma string (lista de char) com um inteiro

2)b)é um inteiro e um char[3]

2)c) invalid operands to binary - (have ‘int’ and ‘char *’), Significa exatamente aquilo que eu supus,
houve um erro na operação, por conta dos tipos dos dados
```
## 3.

- Crie um vetor para guardar 50 temperaturas:
    - `int temps[50];`
- As temperaturas variam entre -100 e 100.
- Leia as 50 temperaturas para o vetor
- Calcule a média das temperaturas no vetor
- Exiba a quantidade de leituras acima da média calculada
- Em vez de `int`, use o tamanho mais econômico
    - (Mas lembre-se que o `"%d"` do scanf só funciona com o tipo `int`.)
```c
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
```

## 4.

- Qual é a diferença entre tipagem estática e dinâmica?
- Dê exemplos de linguagens que usem tipagem estática e exemplos de linguagens
  que usem tipagem dinâmica.
- Por quê uma linguagem com tipagem estática é tipicamente mais rápida do que
  uma com tipagem dinâmica? Justifique usando um exemplo.
```
4)a)Na tipagem estática, a tipagem ocorre antes da inicialização do programa, ainda na parte do código, e se mantém imutável.
Enquanto na tipagem dinâmica, a tipagem ocorre enquanto o programa está sendo rodado, portanto, o tipo daquela variável
pode mudar enquanto aquele programa está rodando.

4)b)linguagem estática: C, typescript, C++, java e C#
linguagem dinamica: Python,Ruby,JavaScript e PHP.

4)c)Por já ter o tipo de uma variável bem definido antes do programa ser rodado, o computador além de poder realocar a
memória de forma mais simples, ele não precisa se preocupar em verificar se operações são válidas ou não, pois já tendo
os tipos de dados, não precisa fazer a verificação deles.

um exemplo é o próprio exercício 2, no C, é mostrada a mensagem de erro, pois é um char junto a um inteiro.
Mas em uma linguagem tipada dinâmicamente, o computador terá que pensar em qual é o tipo de variáveis, se a subtração não
seria válida (por exemplo, 100 - 10, se o computador entender como dígitos ele pode fazer que o resultado seja o dígito 0).

Portanto apesar de uma certa flexibilidade que a tipagem dinâmica permite (aceita uma maior gama de tipos de dados) muitas
vezes isso acarreta numa operação mais lenta).
