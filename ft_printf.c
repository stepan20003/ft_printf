/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ststepan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 12:58:13 by ststepan          #+#    #+#             */
/*   Updated: 2026/02/18 19:31:02 by ststepan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_determinant(const char format, va_list arg)
{
	int	count;

	count = 0;
	if (format == 'c')
		count += ft_putchar(va_arg(arg, int));
	else if (format == 's')
		count += ft_putstr(va_arg(arg, char *));
	else if (format == 'p')
		count += ft_putptr(va_arg(arg, void *));
	else if (format == 'd' || format == 'i')
		count += ft_putnbr(va_arg(arg, int));
	else if (format == 'u')
		count += ft_putunix(va_arg(arg, unsigned int));
	else if (format == 'x')
		count += ft_puthex(va_arg(arg, unsigned long), 'x');
	else if (format == 'X')
		count += ft_puthex(va_arg(arg, unsigned int), 'X');
	else if (format == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;

	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			count += ft_determinant(format[i], args);
		}
		else
			count += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (count);
}
