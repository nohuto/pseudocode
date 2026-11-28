/*
 * XREFs of IppDereferenceRouteForUser @ 0x14011B7A0
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x140095738 (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x140179228 (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteBroadcastAddressForRoute @ 0x14011B7F4 (IppDeleteBroadcastAddressForRoute.c)
 *     IppDeleteUnicastRoute @ 0x14013E5EC (IppDeleteUnicastRoute.c)
 */

__int64 __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 <= 0 )
    __int2c();
  result = v2 - 1;
  *(_QWORD *)(a1 + 40) = result;
  if ( result <= 0 )
  {
    IppDeleteBroadcastAddressForRoute();
    return IppDeleteUnicastRoute(a2, a1, 4LL);
  }
  return result;
}
