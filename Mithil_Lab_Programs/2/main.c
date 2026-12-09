#include <stdio.h>
#include <stdlib.h>

int main()
{
    int m,m1,m2,m3,m4,m5;
    printf("Enter 5 subject marks");
    scanf("%d %d %d %d %d ",&m1,&m2,&m3,&m4,&m5);
    m=(m1+m2+m3+m4+m5)/5;
    if(m<0 || m>100){printf("Invalid");}

    if(m>=90){printf("Grade A");}
    else if(m>=75){printf("Grade B");}
    else if(m>=60){printf("Grade C");}
    else if(m>=50){printf("Grade D");}
    else {printf("Fail ");}
}
