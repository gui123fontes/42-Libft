/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsilva-f <gsilva-f@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 10:10:56 by gsilva-f          #+#    #+#             */
/*   Updated: 2026/04/22 18:36:39 by gsilva-f         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*copy;
	size_t	i;
	size_t	end;
	size_t	start;

	if (!s1 || !set)
		return (0);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	copy = (char *)malloc(sizeof(char) * (end - start + 1));
	if (!copy)
		return (0);
	i = 0;
	while (start < end)
		copy[i++] = s1[start++];
	copy[i] = '\0';
	return (copy);
}
