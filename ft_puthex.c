/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njrafano <njrafano@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 02:58:18 by njrafano          #+#    #+#             */
/*   Updated: 2026/02/24 07:38:03 by njrafano         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex_recursive(unsigned long n, char format, int *count)
{
	char	*hex;

	if (format == 'x')
		hex = "0123456789abcdef";
	else
		hex = "0123456789ABCDEF";
	if (n >= 16)
		ft_puthex_recursive(n / 16, format, count);
	*count += write(1, &hex[n % 16], 1);
}

int	ft_puthex(unsigned int n, char format)
{
	int				count;
	unsigned long	nb;

	count = 0;
	nb = n;
	if (n == 0)
		return (write(1, "0", 1));
	ft_puthex_recursive(nb, format, &count);
	return (count);
}
