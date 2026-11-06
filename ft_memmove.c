/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 05:34:10 by bbaha             #+#    #+#             */
/*   Updated: 2026/11/06 01:56:12 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	size_t			i;
	unsigned char	*dstt;
	unsigned char	*srcc;

	if (!dst && !src)
		return (NULL);
	dstt = (unsigned char *)dst;
	srcc = (unsigned char *)src;
	i = 0;
	if (dstt > srcc)
	{
		i = len;
		while (i-- > 0)
			dstt[i] = srcc[i];
	}
	else
	{
		while (i < len)
		{
			dstt[i] = srcc[i];
			i++;
		}
	}
	return (dst);
}
