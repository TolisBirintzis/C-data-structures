#include <stdio.h>
#include "../includes/test_list.h"
static void print_list(const List* list) {
    ListElmt* elmt;
    int *data;

    printf("List size: %d\n" , list_size(list));
    for (elmt = list_head(list) ; elmt != NULL ; elmt = list_next(elmt)) {
        data = (int *)list_data(elmt);
        printf("%d -> \n" , *data);
    }
    printf("\n");
}

int main(void) {
    List list;
    int *num;
    void *removed_data;

    list_init(&list , free);

    for (int i = 0 ; i < 3 ; ++i) {
        num = malloc(sizeof(int));
        *num = (i+1) * 10;
        if (!num) return 1;
        if (list_size(&list) == 0) {
            list_ins_next(&list , NULL , num);
        }
        else {
            list_ins_next(&list , list_tail(&list) , num);
        }
    }
    print_list(&list);

    num = malloc(sizeof(int));
    if (!num) return 1;
    *num = 15;
    list_ins_next(&list , list_head(&list) , num);

    print_list(&list);

    if (list_rem_next(&list , list_head(&list) , &removed_data) == 0) {
        printf("Removed: %d" , *(int *)removed_data);
        free(removed_data);
    }
    print_list(&list);
    list_destroy(&list);

    return 0;
}
