/*
 * XREFs of IppCancelSetAllRouteParameters @ 0x140179438
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x140094B20 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x14011BF70 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceRouteForUser @ 0x14011B500 (IppDereferenceRouteForUser.c)
 */

void __fastcall IppCancelSetAllRouteParameters(int a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ecx

  v4 = a1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 4 )
        goto LABEL_7;
      goto LABEL_6;
    }
  }
  if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
LABEL_6:
    IppDereferenceRouteForUser(a3, a2);
LABEL_7:
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  IppDereferenceRoute((volatile signed __int64 *)a3);
}
