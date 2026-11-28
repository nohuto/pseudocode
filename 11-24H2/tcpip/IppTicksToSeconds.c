/*
 * XREFs of IppTicksToSeconds @ 0x140095AB0
 * Callers:
 *     IppUpdateAutoConfiguredRoute @ 0x1400959A8 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6GetAllRouterInformation @ 0x140095D40 (Ipv6GetAllRouterInformation.c)
 *     IppFillSitePrefixRod @ 0x1400E00F4 (IppFillSitePrefixRod.c)
 *     IpGetAllGlobalParameters @ 0x140175470 (IpGetAllGlobalParameters.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192494 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pAdvertiseRoute @ 0x140195370 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196A74 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x140197368 (Ipv6pUpdatePrefixBasedAddress.c)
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
