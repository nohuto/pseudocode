/*
 * XREFs of IN6ADDR_ISUNSPECIFIED @ 0x140065454
 * Callers:
 *     InetResolveSockAddrToAf @ 0x140022E20 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x140066F00 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

BOOLEAN __stdcall IN6ADDR_ISUNSPECIFIED(const SOCKADDR_IN6 *a)
{
  BOOLEAN v1; // dl

  v1 = 0;
  if ( !a->sin6_scope_id )
    return IN6_IS_ADDR_UNSPECIFIED(&a->sin6_addr) != 0;
  return v1;
}
