/*
 * XREFs of INETADDR_ISV4MAPPED
 * Callers:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     TcpGetConnectionObject
 *     TcpResolveConnectRequestToPathAndAf
 *     UdpSendMessages
 *     UdpSetDestinationEndpoint
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED
 */

BOOLEAN INETADDR_ISV4MAPPED(const SOCKADDR *a)
{
  if ( a->sa_family == 23 )
  {
    return IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)&a->sa_data[6]);
  }
  else
  {
    return 0;
  }
}
