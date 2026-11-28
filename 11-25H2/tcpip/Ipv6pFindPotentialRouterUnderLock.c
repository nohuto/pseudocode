/*
 * XREFs of Ipv6pFindPotentialRouterUnderLock @ 0x140141E4C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6GetAllPotentialRouters @ 0x140194A90 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6pAddPotentialRouter @ 0x140194FF8 (Ipv6pAddPotentialRouter.c)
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
      return i;
  }
  return 0LL;
}
