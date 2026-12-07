/*
 * XREFs of Ipv6pFindPotentialRouterUnderLock
 * Callers:
 *     Ipv6GetAllPotentialRouters
 *     Ipv6pAddPotentialRouter
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Ipv6pFindPotentialRouterUnderLock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx

  v2 = (_QWORD *)(a1 + 456);
  for ( i = *(_QWORD **)(a1 + 456); i != v2; i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)((char *)i + 38) == a2[1] && *(_QWORD *)((char *)i + 30) == *a2 )
    {
      return i;
    }
  }
  return 0LL;
}
