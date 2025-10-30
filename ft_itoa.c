/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguennac <aguennac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:10:06 by aguennac          #+#    #+#             */
/*   Updated: 2025/10/26 15:44:10 by aguennac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_intlen(long c)
{
	int	i;

	i = 1;
	if (c < 0)
	{
		c *= -1;
		i++;
	}
	while (c / 10)
	{
		i++;
		c /= 10;
	}
	return (i);
}

char	*ft_itoa(int c)
{
	char	*ptr;
	long	num;
	int		len;

	num = c;
	len = ft_intlen(num);
	ptr = malloc(len + 1);
	if (!ptr)
		return (NULL);
	ptr[len] = '\0';
	if (num < 0)
	{
		ptr[0] = '-';
		num *= -1;
	}
	while (num)
	{
		ptr[--len] = (num % 10) + '0';
		num /= 10;
	}
	if (c == 0)
		ptr[0] = '0';
	return (ptr);
}
