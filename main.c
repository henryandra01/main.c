#include <stdio.h>
#include <string.h>


struct numeros
{
    int a;
};

struct numeros n[4];
int i;

void inicio() {
    for (i = 0; i < 4; i++)
    {
    printf("Digite um número: ");
    scanf("%d", &n[i].a);

    }

}



int maior = 0;
void maiorn () {
    for (i = 0; i < 4; i++)
    {
        if (n[i].a > n[maior].a)
        {
            maior = i;
        }
        
    }
    printf("Esse é o maior número: %d\n", n[maior].a);
    
}

int menor = 0;
void menorn () {
    for (i = 0; i < 4; i++)
    {
        if (n[i].a < n[menor].a)
        {
            menor = i;
        }
        
    }
    printf("Esse é o menor número: %d\n", n[menor].a);
    
}

int par = 0;
void pares () {
    for ( i = 0; i < 4; i++)
    {
        if (n[i].a % 2 == 0)
        {
            par++;
        }
        
    }
    printf("Esse é a quantidade de pares: %d\n", par);
}

int impar = 0;
void impares () {
    for ( i = 0; i < 4; i++)
    {
        if (n[i].a % 2 != 0)
        {
            impar++;
        }
        
    }
    printf("Esse é a quantidade de impares: %d\n", impar);
}

int total = 0;
void soma () {
    for ( i = 0; i < 4; i++)
    {
        total+= n[i].a;
    }
    printf("A soma dos números é: %d\n", total);
}

float mediat;
void media () {
    mediat = total / 4.0;
    printf("Essa é a média %.2f", mediat);
}


int main() {
    
    inicio();
    maiorn();
    menorn();
    pares();
    impares();
    soma();
    media();
    
}