/*
 * XREFs of Ipv6pUpdatePrefixBasedAddress @ 0x140197368
 * Callers:
 *     IppNotifyRouteChangeAtPassive @ 0x14003CE00 (IppNotifyRouteChangeAtPassive.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x140195708 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CB70 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppTicksToSeconds @ 0x140095AB0 (IppTicksToSeconds.c)
 *     IN6_IS_ADDR_LINKLOCAL @ 0x1400E5EB0 (IN6_IS_ADDR_LINKLOCAL.c)
 */

char __fastcall Ipv6pUpdatePrefixBasedAddress(__int64 a1, __int64 a2, unsigned int a3)
{
  IN6_ADDR *v3; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // r9
  unsigned int v9; // eax
  unsigned __int8 v10; // r8
  unsigned int v11; // r10d
  _BYTE *v12; // r11

  v3 = (IN6_ADDR *)(a2 + 4);
  LOBYTE(v5) = IN6_IS_ADDR_LINKLOCAL((const IN6_ADDR *)(a2 + 4));
  if ( !(_BYTE)v5 )
  {
    LOBYTE(v5) = *(_BYTE *)(v7 + 28);
    if ( (v5 & 2) != 0 && !*(_QWORD *)(v7 + 160) && (v5 & 8) != 0 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 48LL);
      if ( *(unsigned __int8 *)(v6 + 20) + *(unsigned __int8 *)(v5 + 3) == 128 )
      {
        IppTicksToSeconds(*(_DWORD *)(v7 + 116));
        v9 = IppTicksToSeconds(*(_DWORD *)(v8 + 112));
        LOBYTE(v5) = Ipv6pUpdateAutoConfiguredAddressesUnderLock(v12, v3, v10, v9, v11, 1, (void *)&in6addr_any, a3);
      }
    }
  }
  return v5;
}
