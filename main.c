#include <stdio.h>
#include <stdlib.h>

typedef struct tag_obj {
    int data;
    struct tag_obj *next;
} OBJ;

OBJ* push(OBJ* top, int data);
OBJ* pop(OBJ* top);
void show(const OBJ* top);

int main(void) {
    OBJ *top = NULL;

    top = push(top, 1);
    top = push(top, 2);
    top = push(top, 3);
    top = push(top, 4);
    
    show(top);

    while(top)
        top = pop(top);
    
    return 0;
}

OBJ* push(OBJ* top, int data)
{
    OBJ* p = malloc(sizeof(OBJ));
    p->data = data;
    p->next = top;
    return p;
}

OBJ* pop(OBJ* top)
{
    if (top == NULL)
        return top;
    
    printf("Object %d deleting....\n", top->data);
    OBJ* p = top->next;
    free(top);

    return p;
}

void show(const OBJ* top)
{
    const OBJ* current = top;

    while(current != NULL) {
        printf("%d\n", current->data);
        current = current->next;
    }
}