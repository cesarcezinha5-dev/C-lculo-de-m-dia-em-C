#include <stdio.h>
#include <locale.h>

	int main () {
	setlocale(LC_ALL, "Portuguese");
	
	float nota1;
	float nota2;
	float nota3;
	float media;
	
	printf("Digite a primeira nota: ");
	scanf("%f", &nota1);
	
	printf("Digite a segunda nota: ");
	scanf("%f", &nota2);
	
	printf("Digite a terceira nota: ");
	scanf("%f", &nota3);
	
	media = (nota1 + nota2 + nota3) /3;
	
	printf("A media do aluno é %.2f\n", media);
	
	if (media >= 6.00){
		printf("Parabéns, voce foi aprovado\n");
		
	}	else {
		printf("Que pena, voce foi reprovado\n"); 
	}
	
	
	
	
	return 0;
}
	