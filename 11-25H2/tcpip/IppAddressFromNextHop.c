/*
 * XREFs of IppAddressFromNextHop @ 0x140011590
 * Callers:
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppUpdateBestSourceAddress @ 0x140054030 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x1400784E0 (IppFillSortingElement.c)
 *     IppLogRouteLookupEvent @ 0x14007A4F0 (IppLogRouteLookupEvent.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A790 (IppFindNextHopAtDpcForForwarding.c)
 *     IppLogRouteSelectionEvent @ 0x140114630 (IppLogRouteSelectionEvent.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  void *result; // rax

  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  result = (void *)(a1 + 168);
  if ( *(_DWORD *)a1 != 1701736521 )
    return &`IppAddressFromNextHop'::`2'::ZeroAddress;
  return result;
}
