/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lugarcia <lugarcia@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 17:48:14 by lugarcia          #+#    #+#             */
/*   Updated: 2026/03/02 17:07:37 by lugarcia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <string.h>

void	free_splt(char **splt)
{
	int	k;

	k = 0;
	while (k > 0)
		free(splt[--k]);
	free(splt);
}

void	ft_lstad_back(t_stack **lst, t_stack *new)
{
	t_stack	*i;

	if (!lst || !new)
		return ;
	i = *lst;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	while (i->next != NULL)
		i = i->next;
	i->next = new;
}

t_stack	*ft_new_node(int num)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = num;
	new->next = NULL;
	return (new);
}

void	print_stacks(t_stack *a)
{
	printf("Pila A: ");
	while (a)
	{
		printf("%d ", a->value);
		a = a->next;
	}
	printf("\n-----------------\n");
}

t_stack	*ft_parse_input(int argc, char **argv)
{
	int		i;
	int		j;
	char	**splt;
	t_stack	*stack_a = NULL;

	i = 1;
	while (i < argc && (!strcmp(argv[i], "--simple") || !strcmp(argv[i], "--medium")
	|| !strcmp(argv[i], "--complex") || !strcmp(argv[i], "--adaptive")))
		i++;
	while (i < argc)
	{
		splt = ft_split(argv[i], ' ');
		j = 0;
		while (splt[j] != NULL)
		{
			//Aqui habría que checkear
			int num;
			num = ft_atoi(splt[j]);
			t_stack *nodo;
			nodo = ft_new_node(num);
			ft_lstad_back(&stack_a, nodo);
			j++;
		}
		free_splt(splt);
		i++;
	}
	print_stacks(stack_a);
	return (stack_a);
}


/*#include <stdlib.h>

void print_stacks(t_stack *a, t_stack *b)
{
    printf("Pila A: ");
    while (a)
    {
        printf("%d ", a->value);
        a = a->next;
    }
    printf("\nPila B: ");
    while (b)
    {
        printf("%d ", b->value);
        b = b->next;
    }
    printf("\n-----------------\n");
}*/

int main(int argc, char **argv)
{
    t_stack *stack_a = NULL;
    //t_stack *stack_b = NULL;
	
	stack_a = ft_parse_input(argc, argv);

    //printf("Estado inicial:\n");
    //print_stacks(stack_a, stack_b);

    //printf("Ejecutando pb o pa...\n");
    //print_stacks(stack_a, stack_b);

    //printf("Ejecutando pb o pa otra vez...\n");
    //print_stacks(stack_a, stack_b);

    return (0);
}