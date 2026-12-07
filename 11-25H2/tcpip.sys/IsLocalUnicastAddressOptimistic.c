/*
 * XREFs of IsLocalUnicastAddressOptimistic
 * Callers:
 *     IppHandleNeighborSolicitation
 *     Ipv6pSendRouterSolicitationOnSubInterface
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
    {
      return 1;
    }
  }
  return result;
}
