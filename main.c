#include<stdio.h>
int devide(int n){
    int sum=0,d;
    while(n>0){
        d = n % 10;
        sum = sum + d;
        n = n / 10;
    }
    return sum;
}
int fileread(char filename[]);
int main(){
    int day,month,year,result,div,total=0;
    printf("<------Welcome in the astrology------>");
    printf("enter your date of birth(DD MM YEAR): ");
    scanf("%d%d%d",&day,&month,&year);
    int d = devide(day);
    int m = devide(month);
    int y = devide(year);
    result = d + m + y;
    if(result > 9){
       total = devide(result);
    }
    else{
        total = result;
    }
    
    switch (total)
    {
    case 1:
        fileread("one.txt");
        break;
    case 2:
        fileread("two.txt");
        break;
    case 3:
        fileread("three.txt");
        break;
    case 4:
        fileread("four.txt");
        break;
    case 5:
        fileread("five.txt");
        break;
    case 6:
        fileread("six.txt");
        break;
    case 7:
        fileread("seven.txt");
        break;
    case 8:
        fileread("eight.txt");
        break;
    case 9:
        fileread("nine.txt");
        break;
    default:
        printf("invalid digit");
        break;
    }
    return 0;
}

int fileread(char filename[]){
    FILE *fp;
    int ch;
    fp = fopen(filename,"r");
    if(fp == NULL){
        printf("file does not exist in your folder");
        return 1;
    }
    while((ch = fgetc(fp)) != EOF){
        putchar(ch);
    }
    fclose(fp);
    return 0;
}
