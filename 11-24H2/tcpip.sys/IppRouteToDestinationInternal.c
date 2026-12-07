/*
 * XREFs of IppRouteToDestinationInternal
 * Callers:
 *     IppRedirectPath
 *     IppSendRedirect
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     IppGetScopeId
 *     IppRouteToDestination
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, IN_ADDR *a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int ScopeId; // eax

  ScopeId = IppGetScopeId(a3, a2);
  return IppRouteToDestination(a1, a2, ScopeId, (__int64)a3, a4, a5);
}
