/*
 * XREFs of INETADDR_ISV4MAPPED @ 0x14002357C
 * Callers:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x140023390 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400E04E0 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 */

BOOLEAN __fastcall INETADDR_ISV4MAPPED(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a1 + 8));
  else
    return 0;
}
