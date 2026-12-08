#include<stdio.h>
#include<string.h>

int main(){


    char str[20] = "Hello";
    printf("%s\n", str);
    printf("%d\n",strlen(str));
    printf("%d\n", sizeof(str));



    char str1[20];
    scanf("%[^\n]",str1);
    printf("%s\n", str1);

    int i;
    for(i=0;i<strlen(str1);i++){
        printf("%c",str1[i]);
    }
    printf("\n");

    printf("Characters without space: ");
    int cnt = 0;
    for(i=0;i<strlen(str1);i++){
        if((str1[i]>='A' && str1[i]<='Z') || (str1[i]>='a' && str1[i]<='z')){
            cnt++;
        }
    }
    printf("%d\n",cnt);

    int cnt1 = 0;
    for(i=0;i<strlen(str1);i++){
        if(str1[i]==' '){
            cnt1++;
        }
    }
    printf("%d\n",cnt1+1);



    char name[20];
    scanf("%s",name);
    printf("%s\n",name);


    return 0;
}

