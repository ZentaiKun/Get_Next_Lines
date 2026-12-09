/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_next_line.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:39:49 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/09 14:39:49 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_GET_NEXT_LINE_H
# define FT_GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*read_line(int fd, char *stash);
char	*pull_line(char	*stash);
char	*update_stash(char	*stash);
char	*get_next_line(int fd);
size_t	ft_strlen(char *s);
void	*ft_super_free(char *ptr);
char	*ft_strjoin(char *stash, char *buff);
char	*ft_strchr(char *s, int c);
char	*ft_substr(char *s, size_t start, size_t len);
#endif