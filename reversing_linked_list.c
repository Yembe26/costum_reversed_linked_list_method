//reversing a linked list
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int num;
    struct node* next;
};

const int MAX_NODES = 100;

//print a linked list
void print_list(struct node* temp)
{
    while(temp)
    {
    printf("%d -> ", temp->num);
    temp = temp->next;
    }
}

int main(void)
{
    struct node* head,*temp, *new_node, *move_node, *last_node, *final_node, *temp2;
    int num_nodes;

    //allocating head node
    head = (struct node*) malloc(sizeof(struct node));
    if(!head)
    {
        perror("node creation failed");
        return EXIT_FAILURE;
    }

    (*head).num = 0;
    (*head).next = NULL;
    temp = head;

    //building linked list of max nodes
    num_nodes = 1;

    while(num_nodes < MAX_NODES)
    {
        new_node = (struct node*) malloc(sizeof(struct node));

        if(!new_node)
        {
            perror("failed to create other nodes after head");
            return EXIT_FAILURE;
        }

        (*new_node).num = num_nodes;
        (*new_node).next = NULL;
        (*temp).next = new_node;
        temp = (*temp).next;

        num_nodes ++;
    }

    //print the original list
    temp = head;
    print_list(temp);
    printf("\n");

    //step 1: move the last  node to front
    temp = head;

    while(1)
    {
        //find second-last 
        if(!(*temp).next->next)
        {
            move_node = (*temp).next;   //last node
            (*temp).next = NULL;        //cut last node
            (*move_node).next = head;   //move to front
            head = move_node;           //update node

            last_node = (*move_node).next;  //old head becomes last

            break;
        }

        temp = (*temp).next;
    }

    // step 2: reverse the remaining nodes
    temp = head;
    temp2 = head;
    final_node = last_node;

    while(1)
    {

    //if fully reversed
    if(!(*final_node).next)
    {
        printf("list sorted successfully!");
        break;
    }

    if(!(*temp).next->next)
    {
        move_node = (*temp).next;
        last_node = temp;
        (*last_node).next = NULL;

        //insert moved node after temp 2
        (*move_node).next = (*temp2).next;
        (*temp2).next = move_node;
        temp2 = (*temp2).next;
        temp = temp2;
    }

    temp = temp->next;
    }

    printf("\nreversed list: ");
    temp = head;
    print_list(temp);

    return EXIT_SUCCESS;
}