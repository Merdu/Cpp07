/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/25 16:28:59 by mersahin          #+#    #+#             */
/*   Updated: 2024/06/05 17:07:42 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

template< typename T >

const T	&max(const T &x ,const T &y)
{
	return (x >= y ? x : y);
}

template< typename U >

const U	&min(const U &x ,const U &y)
{
	if (x >= y)
        return(y);
    else
        return(x);
}

template< typename V >

void swap(V &x, V &y)
{
	V temp = x;
	x = y;
	y = temp;
}
