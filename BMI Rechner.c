#include <stdio.h>
#include <stdlib.h>

int main()

    //Body Mass Index
{
    printf("=======BMI-Rechner=======\n");
    //BMI = gewichht/grosse*grosse
    int gewicht, groesse;
    float bmi;

    printf("Geben Sie Ihr Gewicht ein:");
    scanf("%d", &gewicht);
    printf("Geben Sie Ihre Grosse ein:");
    scanf("%d", &groesse);
    //die Grosse als Meter zu bekommen
    float groesseinM = (float)groesse/100;

    bmi = gewicht/groesseinM*groesseinM;
    printf("\ndas Gewicht:%f", gewicht);
    printf("\ndie Groesse:%f",groesse);
    printf("BMI : %f", bmi);

    if (bmi < 18.5) {
        printf("Untergewicht!!!");
        }else if (bmi>= 18.5 && bmi < 24.9){
        printf("Super!! Normal!!!");
        }else if (bmi>=24.9 && bmi < 29.9){
        printf("\nUebergewicht!!!");
        }else{
        printf("Fett!!!");
        }



    return 0;
}
