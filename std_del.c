#include "student.h"
void delete_student(SLL **ptr)
{
    SLL *del, *prev = NULL;
    char ch, name[50];
    int roll, found = 0;

    if(*ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("Delete by (R)oll number or (N)ame: ");
    scanf(" %c", &ch);

    if(ch == 'R' || ch == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        del = *ptr;

        while(del)
        {
            if(del->rollno == roll)
            {
                if(*ptr == del)
                    *ptr = del->next;
                else
                    prev->next = del->next;

                free(del);
                printf("Record deleted successfully\n");
                return;
            }

            prev = del;
            del = del->next;
        }
    }
    else if(ch == 'N' || ch == 'n')
    {
        printf("Enter student name: ");
        scanf(" %49[^\n]", name);

        del = *ptr;

        while(del)
        {
            if(strcmp(del->name, name) == 0)
            {
                printf("Roll No: %d  Name: %s  Percentage: %.2f\n",
                       del->rollno, del->name, del->percentage);
                found = 1;
            }

            del = del->next;
        }

        if(found == 0)
        {
            printf("Student not found!\n");
            return;
        }

        printf("Enter roll number to delete: ");
        scanf("%d", &roll);
        del = *ptr;
        prev = NULL;

        while(del)
        {
            if(del->rollno == roll && strcmp(del->name, name) == 0)
            {
                if(prev == NULL)
                    *ptr = del->next;
                else
                    prev->next = del->next;
                free(del);
                printf("Record deleted successfully\n");
                return;
            }

            prev = del;
            del = del->next;
        }

        printf("Invalid roll number or student name!\n");
        return;
    }
    else
    {
        printf("Invalid choice!\n");
        return;
    }

    printf("Student not found!\n");
}

void delete_all(SLL **ptr)
{
    if(*ptr == NULL)
    {
        printf("No record found\n");
        return;
    }

    SLL *del = *ptr;

    while(del)
    {
        *ptr = del->next;
        free(del);
        del = *ptr;
    }

    printf("All records deleted successfully\n");
}

