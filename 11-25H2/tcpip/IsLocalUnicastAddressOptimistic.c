/*
 * XREFs of IsLocalUnicastAddressOptimistic @ 0x1400D87D0
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400D76CC (Ipv6pSendRouterSolicitationOnSubInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall IsLocalUnicastAddressOptimistic(__int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 104) == 4 )
  {
    if ( *(_WORD *)(a1 + 136) )
      return 1;
  }
  return result;
}
