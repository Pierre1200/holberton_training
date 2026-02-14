#include <stdio.h>

int main(void)

{
float a;
float b;
char op;
float result;

printf("Entrez un nombre : ");
scanf("%f", &a);

printf("Entrez un opérateur : ");
scanf(" %c", &op);

printf("Entrez un second nombre : ");
scanf("%f", &b);

if(op == '+')
        result = a+b;
else if(op == '-')
        result = a-b;
else if(op == '*')
        result = a*b;
else if(op == '/')
{if(b==0)
        {printf("Erreur : division par 0\n");
                return(1);}
        result = a/b;
}
else
{printf("Operateur invalide\n");
        return(1);}
printf("Resultat = %.2f\n", result);

return(0);
}