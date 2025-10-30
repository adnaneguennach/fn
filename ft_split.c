/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguennac <aguennac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:10:31 by aguennac          #+#    #+#             */
/*   Updated: 2025/10/26 15:45:15 by aguennac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_sep(char c, char sep)
{
	if (c == sep)
		return (1);
	return (0);
}

static int	count_words(const char *str, char sep)
{
	int	words;

	words = 0;
	if (!str)
		return (0);
	while (*str)
	{
		while (*str && is_sep(*str, sep))
			str++;
		if (*str && !is_sep(*str, sep))
		{
			words++;
			while (*str && !is_sep(*str, sep))
				str++;
		}
	}
	return (words);
}

static char	*word_dup(char **start_ptr, char c)
{
	char	*res;
	int		len;
	int		i;
	char	*start;
	char	*end;

	start = *start_ptr;
	end = start;
	while (*end && !is_sep(*end, c))
		end++;
	len = end - start;
	res = (char *)malloc(len + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (i < len)
	{
		res[i] = start[i];
		i++;
	}
	res[i] = '\0';
	*start_ptr = end;
	return (res);
}

static void	*free_all(char **arr, int i)
{
	while (i-- > 0)
		free(arr[i]);
	free(arr);
	return (NULL);
}

char	**ft_split(const char *s, char c)
{
	char	**arr;
	int		i;

	i = count_words(s, c);
	arr = (char **)malloc(sizeof(char *) * (i + 1));
	if (!arr)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s && is_sep(*s, c))
			s++;
		if (*s && !is_sep(*s, c))
		{
			arr[i] = word_dup((char **)&s, c);
			if (!arr[i])
				return (free_all(arr, i));
			i++;
		}
	}
	arr[i] = NULL;
	return (arr);
}
