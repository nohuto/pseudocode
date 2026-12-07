/*
 * XREFs of INETADDR_ISLOOPBACK
 * Callers:
 *     WfpAlepAuthorizeConnect
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK
 */

BOOLEAN INETADDR_ISLOOPBACK(const SOCKADDR *a)
{
  if ( a->sa_family == 23 )
  {
    return IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)&a->sa_data[6]);
  }
  else
  {
    return a->sa_data[2] == 127;
  }
}
