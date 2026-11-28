/*
 * XREFs of EQoSpLookupNetPolicyByCookie @ 0x14016E870
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x14016D9B4 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x14016DDB0 (EQoSQueryPolicyQuotaHistory.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x14016E088 (EQoSUpdateActiveStoreNetPolicy.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSpLookupNetPolicyByCookie(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rcx
  _QWORD *i; // rax

  v3 = (_QWORD *)(a1 + 40);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    if ( a2 == i[2] && a3 == i )
      return i + 5;
  }
  return 0LL;
}
