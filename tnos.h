/*
 * This is Tampa Ping-Pong convers/conversd derived from the wampes
 * convers package written by Dieter Deyke <deyke@mdddhd.fc.hp.com>
 *
 * By Brian A. Lantz <brian@lantz.com>
 */

extern void smiley_command __ARGS((struct connection *cp));
extern void roll_command __ARGS((struct connection *cp));
extern void cut_command __ARGS((struct connection *cp));
extern void time_command __ARGS((struct connection *cp));
extern void tnoshelp_command __ARGS((struct connection *cp));
extern void news_command __ARGS((struct connection *cp));
extern void cmdsummary_command __ARGS((struct connection *cp));
extern void quote_command __ARGS((struct connection *cp));
extern void nickname_command __ARGS((struct connection *cp));
extern void nonickname_command __ARGS((struct connection *cp));
extern void realname_command __ARGS((struct connection *cp));
extern void h_uadd_command __ARGS((struct connection *cp));
extern void update_user_data __ARGS((struct connection *cp,int personal));

extern void h_loop_command __ARGS((struct connection *cp));

extern void setargp __ARGS((char *str));
extern void rip __ARGS((char *str));
extern char *skipwhite __ARGS((char *cp));
extern char *skipnonwhite __ARGS((char *cp));


extern char help_cut[];
extern char help_news[];
extern char help_nick[];
extern char help_nonick[];
extern char help_quote[];
extern char help_real[];
extern char help_roll[];
extern char help_smile[];
extern char help_summ[];
extern char help_time[];

