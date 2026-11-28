/*
 * XREFs of IpNlpFilterDatagramBySessionInformation @ 0x140085CC0
 * Callers:
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 * Callees:
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x140069400 (IppDoesSessionStateIncludeGroupAndSource.c)
 *     Ipv6SitePrefixMatch @ 0x14012F5C4 (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IpNlpFilterDatagramBySessionInformation(__int64 *a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rbp
  int v5; // eax
  __int64 v6; // rcx

  v1 = a1[1];
  v2 = 0;
  v3 = *a1;
  v4 = *(_QWORD *)(v1 + 32);
  v5 = *(_DWORD *)(v4 + 24);
  if ( !*a1 )
    return v5 != 3;
  v6 = *(_QWORD *)(v4 + 8);
  if ( *(_QWORD *)(v3 + 24) == v6 )
    return 2LL;
  if ( v5 == 3 )
  {
    if ( *(_QWORD *)(v3 + 32) != v6 )
    {
      if ( (*(_DWORD *)(v3 + 44) & 2) == 0 && (*(_BYTE *)(v1 + 16) & 1) != 0
        || !IppDoesSessionStateIncludeGroupAndSource(v3, *(_QWORD *)(v1 + 32), *(const void **)(v1 + 24)) )
      {
        return 0LL;
      }
      goto LABEL_5;
    }
    return 2LL;
  }
  if ( v5 == 4 && *(char *)(v3 + 44) >= 0 )
    return 0LL;
LABEL_5:
  if ( *(_BYTE *)(v3 + 48) != 30 || (int)Ipv6AddressScope(*(__m128i **)(v1 + 24)) <= 5 )
    return 1LL;
  LOBYTE(v2) = (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v4 + 8)) != 0;
  return v2;
}
