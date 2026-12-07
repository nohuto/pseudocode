/*
 * XREFs of IppAddressFromNextHop
 * Callers:
 *     IppCompareAndUpdateNextHop
 *     IppFillSortingElement
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppLogRouteLookupEvent
 *     IppLogRouteSelectionEvent
 *     IppUpdateBestSourceAddress
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  void *result; // rax

  if ( *(_DWORD *)a1 == 1634496585 )
  {
    return **(void ***)(a1 + 16);
  }
  result = (void *)(a1 + 168);
  if ( *(_DWORD *)a1 != 1701736521 )
  {
    return &`IppAddressFromNextHop'::`2'::ZeroAddress;
  }
  return result;
}
