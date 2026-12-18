#include <stdio.h>
#include <stdlib.h>

void print_el(int *el);
void print_all(int **stack, int len);
void init(int *stack, int count);
void push(int **stack, int len, int value);
int * pop(int **stack, int len);




int static_array_example(void) {

    int * stack[30] = {NULL};
    int len = sizeof(stack) / sizeof(stack[0]);

    push(stack, len, 1);
    push(stack, len, 2);
    push(stack, len, 3);

    print_all(stack, len);

    int *stack_el;
    stack_el = pop(stack, len);
    print_el(stack_el);

}

void init(int *stack, int count) {
//    for (int i = 0; i < count; i++) stack[i] = NULL;

}

void push(int **stack, int len, int value) {
    for(int i=0;i<len;i++) {
        if(stack[i] == NULL) {
            //stack[i] = value;
            int *valp = malloc(sizeof(value));
            if(valp == NULL) return;
            *valp = value;
            stack[i] = valp;
            return;
        }
    }
}

int * pop(int ** stack, int len) {
    int *out;
    for(int i = len; i >= 0; i--) {
        if(stack[i] != NULL) {
            out = stack[i];
            // TODO free?
            break;
        }
    }
    return out;
}

void print_el(int *el) {
    if(el != NULL) {
        printf("el: %d\n", *el);
    } else {
        printf("el: NULL\n");
    }
}

void print_all(int **stack, int len) {
    for(int i =0; i< len; i++) {
        if(stack[i] != NULL) {
            printf("%d, ", *stack[i]);
        }
    }
    printf("\n");
}

int main(void) {
    /* пример со статическим массивом */
    static_array_example();

    return EXIT_SUCCESS;
}
