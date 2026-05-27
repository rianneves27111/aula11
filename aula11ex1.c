#include <stdio.h>

int main() { 
    char nomes[5][50]; 
    float notas[5]; 
    float soma = 0.0, media_geral;

    for (int i = 0; i < 5; i++) { 
        printf("Digite o primeiro nome do aluno %d: ", i + 1); 
        scanf("%s", nomes[i]);

        printf("Digite a nota do aluno %d: ", i + 1); 
        scanf("%f", &notas[i]);

        soma += notas[i]; 
    }

    media_geral = soma / 5.0; 
    
    printf("\nMedia da turma: %.2f\n", media_geral); 
    printf("Alunos com nota igual ou maior que a media:\n");

    for (int i = 0; i < 5; i++) { 
        if (notas[i] >= media_geral) { 
            printf("- %s (Nota: %.1f)\n", nomes[i], notas[i]); 
        } 
    }

    return 0; 
}