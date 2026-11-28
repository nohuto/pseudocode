/*
 * XREFs of IppValidatePrefix @ 0x140096870
 * Callers:
 *     Ipv4pValidateRouteKey @ 0x140096664 (Ipv4pValidateRouteKey.c)
 *     Ipv6pValidateRouteKey @ 0x14011C43C (Ipv6pValidateRouteKey.c)
 *     IpSetAllProxyNeighborParameters @ 0x140183CB0 (IpSetAllProxyNeighborParameters.c)
 * Callees:
 *     <none>
 */

char __fastcall IppValidatePrefix(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // r10

  v3 = 0LL;
  v4 = a2 >> 3;
  while ( 1 )
  {
    if ( (unsigned int)v3 >= a3 )
      return 1;
    if ( (unsigned int)v3 >= (unsigned int)v4
      && !((_DWORD)v3 == (_DWORD)v4 && (a2 & 7) != 0
         ? *(_BYTE *)(v4 + a1) == (unsigned __int8)(*(_BYTE *)(v4 + a1) & (-1 << (8 - (a2 & 7))))
         : *(_BYTE *)(v3 + a1) == 0) )
    {
      break;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  return 0;
}
