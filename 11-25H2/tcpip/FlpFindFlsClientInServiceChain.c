/*
 * XREFs of FlpFindFlsClientInServiceChain @ 0x1401A1C78
 * Callers:
 *     FlFlsProviderDetachFromInterface @ 0x1401A0AB0 (FlFlsProviderDetachFromInterface.c)
 *     FlpRemoveFlsClientFromServiceChain @ 0x1401A2568 (FlpRemoveFlsClientFromServiceChain.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall FlpFindFlsClientInServiceChain(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  for ( result = (_QWORD *)*a1; result != a1; result = (_QWORD *)*result )
  {
    if ( result[2] == a2 )
      return result;
  }
  return 0LL;
}
