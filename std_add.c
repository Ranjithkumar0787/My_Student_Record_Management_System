#include "student.h"
void add_student(SLL **ptr)
{
    SLL *new, *last, *temp;
    int roll;
    new = malloc(sizeof(SLL));
    if(new==NULL){
    printf("Memory allocation failed\n");
    return;
}
    printf("Enter name and percentage: ");
    scanf(" %49[^\n]", new->name);
    l:scanf("%f", &new->percentage);
    if(new->percentage>100 || new->percentage<0){
    printf("invalid mark\n");
    printf("enter valid mark=");
    goto l;
    }
    roll = 1;
while(1)
{
    temp = *ptr;

    while(temp)
    {
        if(temp->rollno == roll)
            break;

        temp = temp->next;
    }

    if(temp == NULL)
        break;

    roll++;
}
    new->rollno = roll;
    new->next = 0;
    if (*ptr == 0)
        *ptr = new;
    else
    {
        last = *ptr;
        while (last->next)
        last = last->next;
        last->next = new;
    }
    printf("Student added, Roll No: %d\n", roll);
}
