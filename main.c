#include <stdio.h>

float add(float a,float b)
{
    return a + b;
}

float subtract(float a,float b)
{
    return a - b;
}

float multiply(float a,float b)
{
    return a * b;
}

float divide(float a,float b)
{
    return a /b;
}

int factorial(int a)
{
    if (a == 0)
    {
        return 1;
    }
    else
    {
        int temp = a;
        int fac = 1;
        while(temp > 0)
        {
            fac = fac * temp;
            temp = temp - 1;
        }
    return fac;
    }
}    

int main()
{
    int Choice = 0;
    float a = 0;
    float b = 0;
    float result = 0;
    
    while (1)
    {
        printf("=======CALCULATOR=======\n");
        printf("1.ADD\n");
        printf("2.SUBTRACT\n");
        printf("3.MULTIPLY\n");
        printf("4.DIVIDE\n");
        printf("5.FACTORIAL\n");
        printf("0.EXIT\n");
        printf("Enter Choice : \n");
        scanf("%d",&Choice);
        
        if (Choice < 5 && Choice>0)
        {
            printf("Enter the first number : ");
            scanf("%f",&a);
            printf("Enter the second number : ");
            scanf("%f",&b); 
        }
        
        else if (Choice == 5)
        {
            printf("Enter the number (Note: Enter positive and integers) : ");
            scanf("%f",&a);
        }
        
        else if (Choice ==0)
        {
            printf("EXITING...");
            break;
        }
        
        else
        {
            printf("Wrong Choise - Enter Again");
        }
        
        if (Choice == 1)
        {
            result = add(a , b);
            printf("The result is %.2f\n",result);
        }
        
        if (Choice == 2)
        {
            result = subtract(a , b);
            printf("The result is %.2f\n",result);
        }
        
        if (Choice == 3)
        {
            result = multiply(a , b);
            printf("The result is %.2f\n",result);
        }
        
        if (Choice == 4)
        {
            if (b == 0)
            {
                printf("The result is indefinite");
            }
            
            else
            {
                result = divide(a,b);
                printf("The result is %.2f\n",result);
            }
            
        }
        
        if (Choice == 5)
        {
            if (a<0)
            {
                printf("factorial is undefined\n");
            }
            else
            {
                int result = factorial(a);
                printf("The result is %d\n",result);
            }
        }
    }
    return 0;
}
