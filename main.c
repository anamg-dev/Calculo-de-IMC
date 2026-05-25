#include <stdio.h>

int main()
{
    float peso, altura, imc;

    printf("Seja bem-vindo(a) ao cálculo de IMC! :)\n");
    
    printf("\nInforme seu peso (kg): ");
    scanf("%f", &peso);
    
    printf("Informe sua altura (m): ");
    scanf("%f", &altura);
    
    imc = peso / (altura * altura);
    
    printf("\nSeu IMC é: %.2f\n", imc);
    

    if (imc < 18.5) {
        printf("Você está abaixo do peso ideal.\n");
        printf("Mantenha uma alimentação equilibrada e cuide bem da sua saúde!\n");
    }
    else if (imc >= 18.5 && imc < 24.9) {
        printf("Parabéns! Você está com o peso ideal. \n");
        printf("Continue assim, mantendo hábitos saudáveis!\n");
    }
    else if (imc >= 25 && imc < 29.9) {
        printf("Você está com sobrepeso.\n");
        printf("Que tal incluir exercícios físicos no seu dia a dia? Você consegue!\n");
    }
    else if (imc >= 30 && imc < 34.9) {
        printf("Você está com obesidade grau I.\n");
        printf("Procure orientação médica e cuide do seu bem-estar.\n");
    }
    else if (imc >= 35 && imc < 39.9) {
        printf("Você está com obesidade grau II (severa).\n");
        printf("Cuide-se com acompanhamento profissional.\n");
    }
    else {
        printf("Você está com obesidade grau III (mórbida).\n");
        printf("Sua saúde merece atenção.Procure ajuda profissional!\n");
    }

    return 0;
}