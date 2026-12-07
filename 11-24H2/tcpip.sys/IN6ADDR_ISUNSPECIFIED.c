/*
 * XREFs of IN6ADDR_ISUNSPECIFIED
 * Callers:
 *     InetResolveSockAddrToAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     TcpBindEndpointRequestInspectComplete
 *     TcpGetConnectionObject
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED
 */

BOOLEAN __stdcall IN6ADDR_ISUNSPECIFIED(const SOCKADDR_IN6 *a)
{
  BOOLEAN v1; // dl

  v1 = 0;
  if ( !a->sin6_scope_id )
  {
    return IN6_IS_ADDR_UNSPECIFIED(&a->sin6_addr) != 0;
  }
  return v1;
}
