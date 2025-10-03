// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int math = 16;
    printf("%d\n",math+3);
    if (math >15){
        printf("math greater than 15\n");
    }else if (math<4){
        printf("math less than 4\n");
    }else {
        printf("math less than 15 greater than 4=%d\n ",math);
    }
    
    switch(math){
        case 5:
          printf("math=%d\n",math);
          break;
        case 13:
          printf("math=%d\n",math);
          break;
        default:
          printf("diluar permintaan");
    }
    return 0;
}