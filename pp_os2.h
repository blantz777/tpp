/*
 * This file contains global defines for the OS/2 port of Tampa Ping-Pong
 * convers/conversd It was written by Walt Corey <kz1f@RELAY.HDN.LEGENT.COM>
 * Modifications by Fred Baumgarten <dc6iq@insu1.etec.uni-karlsruhe.de>
 *
 * Modifications by Brian A. Lantz/KO4KS <brian@lantz.com>
 * $Revision: 1.14 $$Date: 1995/06/16 14:40:35 $
 */

#ifndef __PP_OS2_H
#define __PP_OS2_H

#define DATA_DIR "\\tcpip\\etc\\spool\\convers"
#define CONF_DIR "\\tcpip\\etc"
#define BIN_DIR "\\tcpip\\bin"
#define UBIN_DIR "\\tcpip\\etc\\bin"
#define MAN_DIR "\\tcpip\\man"
#define TCPLIB_DIR "\\tcpip\\lib"
#define access _access
#define creat _creat
#define write _write
#define read _read
#define open _open
#define close _close
#define umask _umask
#define chdir _chdir
#define PATH_MAX 255
#define R_OK 4

#endif
