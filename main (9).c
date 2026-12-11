/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


    void add(int a,int b){
        printf("sum=%d\n",a+b);
        
    }
    void sub(int a,int b){
        printf("sub=%d\n",a-b);
        
    }
    void div(int a,int b){
        printf("div=%d\n",a/b);
        
    }
    void mul(int a,int b){
        printf("Mul=%d\n",a*b);
        
    }
    void main(){
        int a,b;
        scanf("%d%d",&a,&b);
        add(a,b);
        sub(a,b);
        div(a,b);
        mul(a,b);
    }
