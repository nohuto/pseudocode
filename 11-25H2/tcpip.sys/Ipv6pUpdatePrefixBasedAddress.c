/*
 * XREFs of Ipv6pUpdatePrefixBasedAddress
 * Callers:
 *     IppNotifyRouteChangeAtPassive
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     IN6_IS_ADDR_LINKLOCAL
 *     IppTicksToSeconds
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 */

void __fastcall Ipv6pUpdatePrefixBasedAddress(__int64 a1, __int64 a2, char a3)
{
  IN6_ADDR *v3; // rbx
  __int64 v5; // rdx
  __int64 v6; // r9
  char v7; // al
  __int64 v8; // r9
  unsigned int v9; // eax
  unsigned __int8 v10; // r8
  unsigned int v11; // r10d
  __int64 *v12; // r11

  v3 = (IN6_ADDR *)(a2 + 4);
  if ( !IN6_IS_ADDR_LINKLOCAL((const IN6_ADDR *)(a2 + 4)) )
  {
    v7 = *(_BYTE *)(v6 + 28);
    if ( (v7 & 2) != 0
      && !*(_QWORD *)(v6 + 160)
      && (v7 & 8) != 0
      && *(unsigned __int8 *)(v5 + 20) + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v6 + 56) + 48LL) + 3LL) == 128 )
    {
      IppTicksToSeconds(*(_DWORD *)(v6 + 116));
      v9 = IppTicksToSeconds(*(_DWORD *)(v8 + 112));
      Ipv6pUpdateAutoConfiguredAddressesUnderLock(v12, v3, v10, v9, v11, 1, (void *)&in6addr_any, a3);
    }
  }
}
