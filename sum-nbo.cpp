#include <arpa/inet.h>
#include <netinet/in.h>
#include <stdio.h>
#include <stdint.h>

int main(){
    FILE *f1=fopen("thousand.bin","rb");
    if (f1==NULL){
        printf("error:can't open thousand.bin");
        return 1;
    }

    FILE *f2=fopen("two-hundred.bin","rb");
    if (f2==NULL){
        printf("error:can't open two-hundred.bin");
        return 1;
    }

    FILE *f3=fopen("five-hundred.bin","rb");
    if (f3==NULL){
        printf("error:can't open five-hundred.bin");
        return 1;
    }

    uint32_t a,b,c,total;

    if(fread(&a,4,1,f1) !=1){
        printf("error: thousand.bin size");
        fclose(f1);
        fclose(f2);
        fclose(f3);
        return -1;
    }

    if(fread(&b,4,1,f2) !=1){
        printf("error: two-hundred.bin size");
        fclose(f1);
        fclose(f2);
        fclose(f3);
        return -1;
    }

    if(fread(&c,4,1,f3) !=1){
        printf("error: five-hundred.bin size");
        fclose(f1);
        fclose(f2);
        fclose(f3);
        return -1;
    }

    a=ntohl(a);
    b=ntohl(b);
    c=ntohl(c);

    total=a+b+c;

    printf("%u(0x%08x)+ %u(0x%08x)+ %u(0x%08x) = %u(0x%08x)\n",a,a,b,b,c,c,total,total);

    fclose(f1);
    fclose(f2);
    fclose(f3);

    return 0;
}