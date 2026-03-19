#include <stdio.h>
#include <stdlib.h>
void meniu()
{
    printf("--------------\n");
    printf("1 - Add book\n");
    printf("2 - Search book\n");
    printf("3 - Display book\n");
    printf("4 - Rent book\n");
    printf("5 - Return book\n");
    printf("0 - Exit\n");
    printf("--------------\n");
}
void clear()
{
   system("cls");
}
int main()
{

    int option;

    do{
        clear();
        meniu();
        printf("Enter option: ");
        scanf("%d", &option);
        clear();
        switch(option)
    {
    case 1:
        printf("You will be able to add a book soon\n");
        break;

    case 2:
        printf("You will be able to search a book soon\n");
        break;

    case 3:
        printf("A book will be displayed soon\n");
        break;
    case 4:
        printf("You will be able to rent a book soon\n");
        break;
    case 5:
        printf("You will be able to return a book soon\n");
        break;

    case 0:
        printf("EXIT!\n");
        return;

    default:
        printf("Invalid option!\n");
    }

    printf("Press Enter to continue...");
    while(getchar() != '\n');
    getchar();
    } while(option != 0);

    return 0;
}
