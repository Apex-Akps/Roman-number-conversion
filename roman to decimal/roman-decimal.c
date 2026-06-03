#include<stdio.h>
#include<string.h>
int main(){
char *ar[3];
int a,t,h,k;
scanf("%d",&a);
switch(k=a%10){
    case(1):
    ar[2]=&"I";break;
    case(2):
    ar[2]="II";break;
    case(3):
    ar[2]="III";break;
    case(4):
    ar[2]="IV";break;
    case(5):
    ar[2]="V";break;
    case(6):
    ar[2]="VI";break;
    case(7):
    ar[2]="VII";break;
    case(8):
    ar[2]="VIII";break;
    case(9):
    ar[2]="IX";break;
}
a=a/10;
switch(t=a%10){
    case(1):
    ar[1]="X";break;
    case(2):
    ar[1]="XX";break;
    case(3):
    ar[1]="XXX";break;
    case(4):
    ar[1]="XL";break;
    case(5):
    ar[1]="L";break;
    case(6):
    ar[1]="LX";break;
    case(7):
    ar[1]="LXX";break;
    case(8):
    ar[1]="LXXX";break;
    case(9):
    ar[1]="XC";break;
}
switch(h=a/10){
    case(1):
    ar[0]="C";break;
    case(2):
    ar[0]="CC";break;
    case(3):
    ar[0]="CCC";break;
    case(4):
    ar[0]="CD";break;
    case(5):
    ar[0]="D";break;
    case(6):
    ar[0]="DC";break;
    case(7):
    ar[0]="DCC";break;
    case(8):
    ar[0]="DCCC";break;
    case(9):
    ar[0]="CM";break;
    case(10):
    ar[0]="M";break;
}

printf("the roamn conversion is %s%s%s",ar[0],ar[1],ar[2]);

return 0;
}