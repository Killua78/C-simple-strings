/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nboubeke <nboubeke@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 12:34:20 by nboubeke          #+#    #+#             */
/*   Updated: 2026/03/16 19:43:39 by nboubeke         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	alphabet(char *str)
{
	if ((*str >= 'A' && *str <= 'Z') || (*str >= 'a' && *str <= 'z'))
		return (1);
	else
		return (0);
}

int	minuscule(char *str)
{
	if (*str >= 'a' && *str <= 'z')
		return (1);
	else
		return (0);
}

int	nume(char *str)
{
	if (*str >= '0' && *str <= '9')
		return (1);
	else
		return (0);
}

char	*ft_strcapitalize(char *str)
{
	char	*start;

	start = str;
	while (*str != '\0')
	{
		if (*str >= 'A' && *str <= 'Z')
			*str = *str + 32;
		str++;
	}
	str = start;
	while (*str != '\0')
	{
		if (alphabet(str) && !alphabet(str - 1) && !nume(str - 1))
		{
			if (minuscule(str))
				*str = *str - 32;
		}
		str++;
	}
	return (start);
}
/*
#include <stdio.h>
int main(void)
{
	char str[] = "hello, 5ho4 4you ffdogg4ing? 42words forty-two; fifty+and+one";

	printf("%s", ft_strcapitalize(str));
	return (0);
}*/
