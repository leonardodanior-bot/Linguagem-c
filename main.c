1. Soma de Pesos
#include <stdio.h>

int main() {
    float p1 = 2.5, p2 = 3.0, p3 = 4.5;
    float total = p1 + p2 + p3;

    printf("Peso total: %.2f\n", total);
    return 0;
}

2. Cálculo de Salário
#include <stdio.h>

int main() {
    int horas = 40;
    float valorHora = 25.0;
    float salario = horas * valorHora;

    printf("Salario: %.2f\n", salario);
    return 0;
}

3. Média Escolar
#include <stdio.h>

int main() {
    float n1 = 7, n2 = 8, n3 = 6, n4 = 9;
    float media = (n1 + n2 + n3 + n4) / 4;

    printf("Media: %.2f\n", media);
    return 0;
}

4. Conversor de Dias
#include <stdio.h>

int main() {
    int dias = 5;
    int horas = dias * 24;

    printf("Horas: %d\n", horas);
    return 0;
}

5. Comparação de Valores
#include <stdio.h>

int main() {
    int x = 10, y = 20;

    if (x > y)
        printf("x é maior\n");
    else if (y > x)
        printf("y é maior\n");
    else
        printf("São iguais\n");

    return 0;
}

6. Classificação de Idade
#include <stdio.h>

int main() {
    int idade = 17;

    if (idade < 18)
        printf("Menor de idade\n");
    else
        printf("Maior de idade\n");

    return 0;
}

7. Temperatura
  #include <stdio.h>

int main() {
    int clima = 28;

    if (clima > 30)
        printf("Está calor\n");
    else if (clima < 15)
        printf("Está frio\n");
    else
        printf("Clima agradável\n");

    return 0;
}

8. Desconto
  #include <stdio.h>

int main() {
    float total = 120;

    if (total > 100)
        total *= 0.9;

    printf("Total: %.2f\n", total);
    return 0;
}

9. Frequência
#include <stdio.h>

int main() {
    int freq = 80;

    if (freq >= 75)
        printf("Frequência OK\n");
    else
        printf("Frequência Baixa\n");

    return 0;
}

10. While 1 a 10
  #include <stdio.h>

int main() {
    int i = 1;

    while (i <= 10) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}

11. For 20 a 1
  #include <stdio.h>

int main() {
    for (int i = 20; i >= 1; i--) {
        printf("%d\n", i);
    }
    return 0;
}

12. Soma 1 a 10
  #include <stdio.h>

int main() {
    int soma = 0;

    for (int i = 1; i <= 10; i++) {
        soma += i;
    }

    printf("Soma: %d\n", soma);
    return 0;
}

13. Repetição Texto
#include <stdio.h>

int main() {
    int n = 3;

    for (int i = 0; i < n; i++) {
        printf("Aprendendo C\n");
    }

    return 0;
}

14. Pares
  #include <stdio.h>

int main() {
    for (int i = 1; i <= 20; i++) {
        if (i % 2 == 0)
            printf("%d\n", i);
    }
    return 0;
}

15. Soma > 10
  #include <stdio.h>

int main() {
    int total = 0;

    for (int i = 1; i <= 15; i++) {
        if (i > 10)
            total += i;
    }

    printf("Total: %d\n", total);
    return 0;
}

16. Alternância
#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0)
            printf("# ");
        else
            printf("@ ");
    }
    return 0;
  }

17. Múltiplos de 5
  #include <stdio.h>

int main() {
    int cont = 0;

    for (int i = 1; i <= 50; i++) {
        if (i % 5 == 0)
            cont++;
    }

    printf("Total: %d\n", cont);
    return 0;
  }

18. Quadrado 5x5
  #include <stdio.h>

int main() {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}

19. Linha Crescente
#include <stdio.h>

int main() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 0; j < i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}

20. Do-while
  #include <stdio.h>

int main() {
    int i = 1;

    do {
        printf("Processando item %d...\n", i);
        i++;
    } while (i <= 3);

    return 0;
}

DESAFIOS

1. Controle de Saldo
#include <stdio.h>

int main() {
    float saldo = 1000;
    float d1 = 200, d2 = 300, d3 = 600;

    saldo -= (d1 + d2 + d3);

    printf("Saldo: %.2f\n", saldo);

    if (saldo > 0)
        printf("Saldo Positivo\n");
    else
        printf("Saldo Negativo\n");

    return 0;
}

2. Passos
  #include <stdio.h>

int main() {
    int passos = 0;

    while (passos <= 1000) {
        printf("%d\n", passos);
        passos += 100;
    }

    return 0;
}

3. Login
  #include <stdio.h>

int main() {
    int tentativas = 1;

    while (tentativas <= 3) {
        printf("Tentativa %d de 3... Acesso negado\n", tentativas);
        tentativas++;
    }

    printf("Conta bloqueada\n");
    return 0;
}

4. Bônus
#include <stdio.h>

int main() {
    float vendas = 3000;
    float bonus;

    if (vendas > 5000)
        bonus = 500;
    else if (vendas >= 2000)
        bonus = 200;
    else
        bonus = 0;

    printf("Bonus: %.2f\n", bonus);
    return 0;
}

5. Média Temperaturas
#include <stdio.h>

int main() {
    float m = 24, t = 30, n = 22;
    float media = (m + t + n) / 3;

    if (media > 25)
        printf("Dia Quente\n");
    else
        printf("Dia Agradável\n");

    return 0;
}

6. Multiplicação sem *
#include <stdio.h>

int main() {
    int a = 3, b = 4;
    int resultado = 0;

    for (int i = 0; i < b; i++) {
        resultado += a;
    }

    printf("Resultado: %d\n", resultado);
    return 0;
}

7. Intervalo
  #include <stdio.h>

int main() {
    for (int i = 10; i <= 50; i++) {
        if ((i >= 20 && i <= 30) || (i >= 40 && i <= 45))
            printf("%d\n", i);
    }
    return 0;
}

8. Retângulo
#include <stdio.h>

int main() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 10; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

9. Triângulo de números
#include <stdio.h>

int main() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 0; j < i; j++) {
            printf("%d", i);
        }
        printf("\n");
    }
    return 0;
}

10. Triângulo invertido
#include <stdio.h>

int main() {
    for (int i = 5; i >= 1; i--) {
        for (int j = 0; j < i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
