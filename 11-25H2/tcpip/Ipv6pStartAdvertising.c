/*
 * XREFs of Ipv6pStartAdvertising @ 0x140196DD0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140049848 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppStartRouterDiscovery @ 0x140098F10 (IppStartRouterDiscovery.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009D054 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1401954F8 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall Ipv6pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( (*(_BYTE *)(a1 + 392) & 4) == 0 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in6addr_allroutersonlink, (_QWORD *)a1, 0LL, &v3);
    if ( (int)result < 0 )
      return result;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    *(_BYTE *)(a1 + 392) |= 6u;
    *(_BYTE *)(a1 + 393) &= ~4u;
    IppStartRouterDiscovery(a1);
    Ipv6pEnumRoutesAndAddPrefixBasedAddresses((__int64 *)a1, 0xEu);
  }
  return 0LL;
}
