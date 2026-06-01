#include <stdio.h>
#include <stdlib.h>

int main()
{
    float firstnumber;
    float secondnumber;
    float answer;
    char operation;


    printf("Enter the first number\n");
    scanf("%f", &firstnumber);
    printf("Enter the Operator (+,*,-,/)\n");
    scanf(" %c", &operation);
    printf("Enter the second number\n");
    scanf("%f", &secondnumber);

    if (operation=='+'){
        answer=firstnumber+secondnumber;
        printf("%.21f + %.21f = %.21f\n", firstnumber, secondnumber,answer);
    }
    else if(operation=='*'){
        answer=firstnumber*secondnumber;
        printf("%.21f * %.21f = %.21f\n", firstnumber, secondnumber, answer);
    }
    else if(operation=='-'){
        answer=firstnumber-secondnumber;
        printf("%.21f - %.21f = %.21f\n", firstnumber, secondnumber, answer);
    }
    else if (operation=='/'){
        if (secondnumber==0){
            printf("Error: Division by zero!\n");
        } else {
            answer=firstnumber/secondnumber;
            printf("%.21f / %.21f = %.21f\n", firstnumber, secondnumber, answer);
        }
    } else {
        printf("Error: Invalid operator!");

    }

    return 0;
}
