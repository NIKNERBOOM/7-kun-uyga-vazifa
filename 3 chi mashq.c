#include <stdio.h>
int main() {
int a,b,c;
printf("birinchi sonni kiriting: ");
scanf("%d",&a);
printf("ikkinchi sonni kiriting: ");
scanf("%d",&b);

c=a*b;
printf("sonlar ko'paytmasi: %d\n",c);
c=a/b;
printf("sonlar bo'linmasi: %d\n",c);
c=a+b;
printf("sonlar yig'indisi: %d\n",c);
c=a-b;
printf("sonlar ayirmasi: %d\n",c);  

    return 0;
}