#include <stdio.h>

#define MAX 100

int HT[MAX];
int m;

void insert(int key)
{
    int index = key % m;
    int start = index;

    while (HT[index] != -1)
    {
        index = (index + 1) % m;

        if (index == start)
        {
            printf("Hash Table is Full!\n");
            return;
        }
    }

    HT[index] = key;
    printf("Key %d inserted at address %02d\n", key, index);
}

void display()
{
    int i;

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (HT[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, HT[i]);
    }
}

int main()
{
    int n, key, i;

    printf("Enter size of Hash Table: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
        HT[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    printf("Enter 4-digit employee keys:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &key);

        if (key < 1000 || key > 9999)
        {
            printf("Invalid key! Enter a 4-digit key.\n");
            i--;
            continue;
        }

        insert(key);
    }

    display();

    return 0;
}
