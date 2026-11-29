#include <stdio.h>
int sum(int value)//関数sumが呼び出されるたびにstatic変数totalにvalueを足す演算をする。
{
    static int total=0;
    total+=value;
    return total;
}
int main(void)
{
    int number,answer=0;
    scanf("%d",&number);
    if(number<1||number>10)//読み込んだnumberが1未満10超過であった場合、NGと表示する。
    {
        printf("NG");
        return 0;
    }
    for(int multiple=1;multiple<=number;multiple++)
    {
        answer=sum(multiple*2);
    }
    printf("%d",answer);
    return 0;
    }
