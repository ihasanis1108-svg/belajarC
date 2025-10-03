// Online C compiler to run C program online
#include <stdio.h>

int main() {
        int angka1=15;
        int angka2=5;
        int hasil;
    char math = '/';
    switch(math){
        case '+':
             hasil=angka1+angka2;
        printf("%d+%d=%d",angka1,angka2,hasil);
        break;
        case '-':
             hasil=angka1-angka2;
        printf("%d-%d=%d",angka1,angka2,hasil);
        break;
        case '/':
             hasil=angka1/angka2;
        printf("%d/%d=%d",angka1,angka2,hasil);
        break;
        case '*':
             hasil=angka1*angka2;
        printf("%d*%d=%d",angka1,angka2,hasil);
        break;
        default:
        printf("diluar permintaan");
    }
        return 0;
}