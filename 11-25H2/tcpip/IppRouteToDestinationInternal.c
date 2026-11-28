/*
 * XREFs of IppRouteToDestinationInternal @ 0x1400D876C
 * Callers:
 *     Ipv4pHandleEchoRequest @ 0x1400D8494 (Ipv4pHandleEchoRequest.c)
 *     IppSendRedirect @ 0x1400D8E6C (IppSendRedirect.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401913E0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppRouteToDestination @ 0x140017BD0 (IppRouteToDestination.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, IN_ADDR *a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int ScopeId; // eax

  ScopeId = IppGetScopeId(a3, a2);
  return IppRouteToDestination(a1, a2, ScopeId, (__int64)a3, a4, a5);
}
