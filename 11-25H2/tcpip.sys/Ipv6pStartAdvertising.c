/*
 * XREFs of Ipv6pStartAdvertising
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppStartRouterDiscovery
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 *     Ipv6pResetAutoConfiguredSettings
 */

__int64 __fastcall Ipv6pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( (*(_BYTE *)(a1 + 392) & 4) == 0 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock(
               (IN_ADDR *)&in6addr_allroutersonlink,
               (volatile signed __int64 *)a1,
               0LL,
               &v3);
    if ( (int)result < 0 )
    {
      return result;
    }
    Ipv6pResetAutoConfiguredSettings(a1, 0, 2);
    *(_BYTE *)(a1 + 392) |= 6u;
    *(_BYTE *)(a1 + 393) &= ~4u;
    IppStartRouterDiscovery(a1);
    Ipv6pEnumRoutesAndAddPrefixBasedAddresses((__int64 *)a1, 14);
  }
  return 0LL;
}
