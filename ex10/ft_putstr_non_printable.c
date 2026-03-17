/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nboubeke <nboubeke@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 13:48:03 by nboubeke          #+#    #+#             */
/*   Updated: 2026/03/16 16:31:08 by nboubeke         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	non_printable(char *str)
{
	if (*str < ' ' || *str > '~')
		return (1);
	else
		return (0);
}

void	ft_putstr_non_printable(char *str)
{
	char	*base;

	base = "0123456789abcdef";
	while (*str != '\0')
	{
		if (non_printable(str))
		{
			ft_putchar('\\');
			ft_putchar(base[*str / 16]);
			ft_putchar(base[*str % 16]);
		}
		else
		{
			ft_putchar(*str);
		}
		str++;
	}
}
/*
int main(void)
{
	ft_putstr_non_printable("Hello\nHow are you ?");
	return (0);
}*/
