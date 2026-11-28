/*
 * XREFs of IppRouterAdvertisementTimeout @ 0x14012F4A4
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x14004412C (Ipv6pRouterDiscoveryTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x140192B44 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x14004AA90 (IppFindLinkLocalUnicastAddress.c)
 */

char __fastcall IppRouterAdvertisementTimeout(char a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v4; // rax
  int v7; // ecx
  int v9; // ecx
  int v10; // ecx
  unsigned __int32 v11; // ecx
  int v12; // ett
  int v13; // eax
  __int64 LinkLocalUnicastAddress; // rax
  char v15; // al

  v4 = *(_QWORD *)(a2 + 48);
  *a4 = 0LL;
  if ( (*(_DWORD *)(v4 + 28) & 2) == 0 && *(char *)(a2 + 394) >= 0 )
    return 0;
  if ( a1 )
  {
    *(_DWORD *)(a2 + 472) = 3;
  }
  else if ( a3 - *(_DWORD *)(a2 + 476) < 0 )
  {
    return 0;
  }
  v7 = *(_DWORD *)(a2 + 480);
  if ( (unsigned int)(a3 - v7) < 6 )
  {
    *(_DWORD *)(a2 + 476) = v7 + 6;
    if ( v7 == -6 )
      *(_DWORD *)(a2 + 476) = 1;
    return 0;
  }
  v9 = *(_DWORD *)(a2 + 472);
  if ( !v9 )
    goto LABEL_23;
  *(_DWORD *)(a2 + 476) = a3 + 32;
  if ( a3 == -32 )
    *(_DWORD *)(a2 + 476) = 1;
  v10 = v9 - 1;
  *(_DWORD *)(a2 + 472) = v10;
  if ( !v10 )
  {
LABEL_23:
    do
    {
      v11 = 1664525 * IppRandomValue + 1013904223;
      v12 = IppRandomValue;
    }
    while ( v12 != _InterlockedCompareExchange(&IppRandomValue, v11, IppRandomValue) );
    v13 = ((800 * (unsigned __int64)v11) >> 32) + 400;
    *(_DWORD *)(a2 + 476) = a3 + v13;
    if ( !(a3 + v13) )
      *(_DWORD *)(a2 + 476) = 1;
  }
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a2);
  *a4 = LinkLocalUnicastAddress;
  if ( !LinkLocalUnicastAddress )
    return 0;
  v15 = *(_BYTE *)(a2 + 394);
  if ( v15 < 0 )
    *(_BYTE *)(a2 + 394) = v15 & 0x7F;
  return 1;
}
