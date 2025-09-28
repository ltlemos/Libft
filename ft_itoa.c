/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lutakaha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 21:18:54 by lutakaha          #+#    #+#             */
/*   Updated: 2025/08/07 23:16:05 by lutakaha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*set_str(int digits, long num, int is_negative)
{
	char	*str;

	str = (char *)malloc(digits + 1);
	if (!str)
		return (NULL);
	str[digits] = '\0';
	if (num == 0)
	{
		str[0] = '0';
		return (str);
	}
	while (num > 0)
	{
		str[--digits] = (num % 10) + '0';
		num /= 10;
	}
	if (is_negative)
		str[0] = '-';
	return (str);
}

char	*ft_itoa(int n)
{
	long	num;
	int		digits;
	int		is_negative;
	long	temp;

	num = n;
	is_negative = (n < 0);
	digits = 0;
	if (is_negative)
	{
		num = -num;
		digits++;
	}
	temp = num;
	if (temp == 0)
		digits++;
	while (temp > 0)
	{
		temp /= 10;
		digits++;
	}
	return (set_str(digits, num, is_negative));
}
