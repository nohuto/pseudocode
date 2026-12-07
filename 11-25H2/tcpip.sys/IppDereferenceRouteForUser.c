/*
 * XREFs of IppDereferenceRouteForUser
 * Callers:
 *     IppCancelSetAllRouteParameters
 *     IppCommitSetAllRouteParameters
 * Callees:
 *     IppDeleteBroadcastAddressForRoute
 *     IppDeleteUnicastRoute
 */

void __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 <= 0 )
  {
    __int2c();
  }
  v5 = v2 - 1;
  *(_QWORD *)(a1 + 40) = v5;
  if ( v5 <= 0 )
  {
    IppDeleteBroadcastAddressForRoute(a1);
    IppDeleteUnicastRoute(a2, a1, 4);
  }
}
