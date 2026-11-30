#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//funcion
void newLine(void)
{
    printf("\n");
}

//NUMEROS BASICOS DE ACEPTACION DE CREDITO
const int GOLD_ACCEPTAR = 2000;
const int BASIC_ACCEPTAR = 1600;

const int APPROVED_GOLD = 5000;
const int APPROVED_BASIC = 1000;

//EDAD MINIMA
const int age = 18; 

int main(void) {

    //variables a usar
    char name[50];
    int ageUser;
    int salary;

    srand(time(NULL));

    int rnd = rand() % 2;

    printf("Ingrese su nombre: ");
    scanf("%49s" , name);
    
    newLine();
    
    printf("Ingrese su edad:");
    scanf("%i", &ageUser);
    newLine();
    
    printf("Ingrese su salario Mensual: ");
    scanf("%i",&salary);
    newLine();


      char historialAcceptance ;
    //validacion del historial ficticia
    if(rnd == 1)
    {
       historialAcceptance = 'y';
    }
    else
    {
        historialAcceptance = 'n';
    }

    //validar aceptacion de credito
    if(salary >= GOLD_ACCEPTAR && historialAcceptance == 'y' && ageUser>= age)
    {
        printf("User: %s \nEdad: %i \nCredito Acceptado el monto que puede prestar es de un maximo de : %i" , name,ageUser,APPROVED_GOLD);
    }
    else if (salary >= BASIC_ACCEPTAR && historialAcceptance == 'y' && ageUser >= age)
    {
        printf("User: %s \nEdad: %i \n Credito Acceptado Monto maximo a prestar: %i ",name, ageUser,BASIC_ACCEPTAR);
    }
    else
    {
        printf("Su aplicacion fue rechazada el user : \n%s \nCon Edad: %i no cumple uno de los siguiente requisitos ",name, ageUser);

        printf("Requsistos:\n"
               "- Edad mayor a 18 anos\n"
               "- Ingreso minimo de 1600 : aplica a creditos de prestamo de 1000 pesos Maximo \n"
               "-Ingreso de mas de 2000 : aplica a creditos de prestamo de 5000 pesos Maximo \n"
               "- Tener el historico de pagos limpio");
    }
}