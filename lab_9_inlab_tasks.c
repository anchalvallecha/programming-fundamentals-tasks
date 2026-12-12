#include <stdio.h>
int main()
{
    int num1, num2, num3;
    int sum, mul;
    FILE *fp;
    printf("Enter first \n");
    scanf("%d",&num1);
    printf("Enter second \n");
    scanf("%d",&num2);
    printf("Enter third \n");
    scanf("%d",&num3);
    sum = num1+num2+num3;
    mul = num1*num2*num3;
    fp = fopen("calculation", "w");
    if(fp==NULL){
        printf("Error");
        return 1;
    }
    fprintf(fp,"First Number %d\n", num1);
    fprintf(fp,"Second Number %d\n", num2);
    fprintf(fp,"Third Number %d\n", num3);
    fprintf(fp,"Sum: %d\n", sum);
    fprintf(fp,"Multiplication %d\n", mul);
    fclose(fp);
    fp = fopen("calculation", "r");
    printf("File Data\n");
    char ch;
    while((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }
    fclose(fp);
    fp = fopen("calculation.txt", "a");
    fprintf(fp, "Calculation Complete");
    fclose(fp);
    printf("Data saved and message added successfully\n");
    return 0;
}

