/*
 * XREFs of IppTicksToSeconds @ 0x140095E70
 * Callers:
 *     IppUpdateAutoConfiguredRoute @ 0x140095D68 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6GetAllRouterInformation @ 0x140096100 (Ipv6GetAllRouterInformation.c)
 *     IppFillSitePrefixRod @ 0x1400DD014 (IppFillSitePrefixRod.c)
 *     IpGetAllGlobalParameters @ 0x140175260 (IpGetAllGlobalParameters.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192284 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pAdvertiseRoute @ 0x140195160 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196864 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x140197158 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTicksToSeconds(unsigned int a1)
{
  __int64 result; // rax

  result = a1 >> 1;
  if ( a1 == -1 )
    return 0xFFFFFFFFLL;
  return result;
}
