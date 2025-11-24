#include <stdio.h>
#include <string.h>

struct alunoP
{
    char nome[50];
    int idade;
    float nota;
};

int mostrar(struct alunoP v[],int alunos){
    int i;
    if (alunos == 0);
    {
        printf("Nenhum aluno cadastrado\n");
        return 0;
    }
    for ( i = 0; i < alunos; i++)
    {
        printf("Aluno %d\n",i+1);
        printf("Nome: %s\n",v[i].nome);
        printf("Idade: %d\n", v[i].idade);
        printf("Nota: %.2f\n", v[i].nota);
    }
    return alunos;
}

int criar(struct alunoP v[], int alunos){
    if (alunos = 4)
    {
        printf("Limite de alunos atingido\n");
        return alunos;
    }
    printf("Digite o nome: ");
    scanf("%s", v[alunos].nome);

    printf("Digite a idade: ");
    scanf("%d",&v[alunos].idade);

    printf("Digite a nota: ");
    scanf("%f",&v[alunos].nota);

    alunos++;
    return alunos;
}

int remover(struct alunoP v[], int alunos){
    int i, j;
    if (alunos == 0)
    {
        printf("Nenhum aluno para remover\n");
        return alunos;
    }
    printf("Digite o aluno (0 a %d):", alunos - 1);
    scanf("%d",&j);

    if (j < 0 || j >= alunos)
    {
        printf("Aluno invalido\n");
        return alunos;
    }
    for ( i = j; i < alunos - 1; i++)
    {
        v[i] = v[i + 1];
    }
    alunos--;
    printf("Aluno removido\n");
    return alunos;
}
int main (){
    struct alunoP vetor[4];
    int alunos = 0;
    int opcao = 0;

    while (opcao != 4){
        printf("Lista de Alunos\n");
        printf("1 - Cria aluno\n");
        printf("2 - Mostrar alunos\n");
        printf("3 - Remover aluno\n");
        printf("4 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d",&opcao);
    
    switch(opcao)
    {
        case 1:
            alunos = criar(vetor, alunos);
            break;
        case 2:
            mostrar(vetor, alunos);
            break;
        case 3:
            alunos = remover(vetor, alunos);
            break;
        case 4:
            printf("Valeu Falou!!!\n");
            break;
        default:
            printf("Opcao invalida\n");
            break;
    }
}
return 0;
}