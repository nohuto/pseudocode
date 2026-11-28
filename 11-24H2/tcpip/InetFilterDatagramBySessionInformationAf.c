/*
 * XREFs of InetFilterDatagramBySessionInformationAf @ 0x1400692E0
 * Callers:
 *     UdpDeliverDatagrams @ 0x140066848 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x140068980 (RawDeliverDatagrams.c)
 * Callees:
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x140069400 (IppDoesSessionStateIncludeGroupAndSource.c)
 *     Ipv6SitePrefixMatch @ 0x14012F5C4 (Ipv6SitePrefixMatch.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetFilterDatagramBySessionInformationAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v6)(); // rax
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v12[0] = a2;
  v12[1] = a3;
  v6 = *(__int64 (__fastcall **)())(v3 + 48);
  if ( v6 != IpNlpFilterDatagramBySessionInformation )
    return ((unsigned int (__fastcall *)(_QWORD *))v6)(v12);
  v7 = *(_QWORD *)(a3 + 32);
  v8 = *(_DWORD *)(v7 + 24);
  if ( !a2 )
    return v8 != 3;
  v9 = *(_QWORD *)(v7 + 8);
  if ( *(_QWORD *)(a2 + 24) != v9 )
  {
    if ( v8 != 3 )
    {
      if ( v8 == 4 && *(char *)(a2 + 44) >= 0 )
        return 0;
      return *(_BYTE *)(a2 + 48) != 30
          || (int)Ipv6AddressScope(*(__m128i **)(a3 + 24)) <= 5
          || (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v7 + 8));
    }
    if ( *(_QWORD *)(a2 + 32) != v9 )
    {
      if ( (*(_DWORD *)(a2 + 44) & 2) == 0 && (*(_BYTE *)(a3 + 16) & 1) != 0
        || !(unsigned __int8)IppDoesSessionStateIncludeGroupAndSource(a2, v7, *(_QWORD *)(a3 + 24)) )
      {
        return 0;
      }
      return *(_BYTE *)(a2 + 48) != 30
          || (int)Ipv6AddressScope(*(__m128i **)(a3 + 24)) <= 5
          || (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v7 + 8));
    }
  }
  return 2LL;
}
