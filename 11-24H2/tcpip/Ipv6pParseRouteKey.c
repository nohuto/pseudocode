/*
 * XREFs of Ipv6pParseRouteKey @ 0x1400793B0
 * Callers:
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppGetRouteKey @ 0x140078F40 (IppGetRouteKey.c)
 *     IppGetRouteKeyUnderLock @ 0x1400791E0 (IppGetRouteKeyUnderLock.c)
 *     IppRefreshRouteLifetimes @ 0x14007AE70 (IppRefreshRouteLifetimes.c)
 *     IppFillUnicastRouteData @ 0x14007B4A0 (IppFillUnicastRouteData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pParseRouteKey(__int64 a1, unsigned __int16 a2, _QWORD *a3, char *a4, _QWORD *a5, _BYTE *a6)
{
  __int64 result; // rax
  char v7; // cl

  if ( a3 )
    *a3 = a1;
  if ( a5 )
    *a5 = a1 + 16;
  result = (unsigned __int8)a2;
  v7 = a2;
  if ( a2 > 0x80u )
    v7 = 0x80;
  if ( a6 )
  {
    result = (unsigned __int8)(a2 + 0x80);
    if ( a2 <= 0x80u )
      result = 0LL;
    *a6 = result;
  }
  if ( a4 )
    *a4 = v7;
  return result;
}
