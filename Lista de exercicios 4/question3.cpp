#include <stdio.h>

struct aluno
{
    char nome[50];
    int idade;
    float nota;
};

int main(){
struct aluno vetor[5];
int i, j;

for ( i = 0; i < 5; i++)
{
    printf("Aluno %d\n", i+1);
    
    printf("Nome: ");
    scanf("%s",vetor[i].nome);

    printf("Idade: ");
    scanf("%d",&vetor[i].idade);

    printf("Nota: ");
    scanf("%f",&vetor[i].nota);
}
    printf("Escolha o aluno (1 a 5):\n ");
    scanf("%d",&j);

    if (j < 1 || j > 5){
        printf("Aluno invalido\n");
        return 0;
    }
    j -= 1 ;//serve para ajustar o indice do vetor
    
    
    printf("Digite a nova nota: ");
    scanf("%f",&vetor[j].nota);

    printf("Dados Atualizados\n");
    printf("Nome: %s\n", vetor[j].nome);
    printf("Idade: %d\n", vetor[j].idade);
    printf("Nota: %.2f\n", vetor[j].nota);

return 0;
}