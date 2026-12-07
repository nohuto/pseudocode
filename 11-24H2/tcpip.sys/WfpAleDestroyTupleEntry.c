/*
 * XREFs of WfpAleDestroyTupleEntry
 * Callers:
 *     WfpAleDeferredTupleStateLruEntryDelete
 *     WfpAleInsertTupleStateEntry
 *     WfpHandOffTupleStateToTemporaryAleEntry
 *     WfpOptionalGetCachedTupleContext
 * Callees:
 *     IPsecDestroyAleDiscardState
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(_QWORD *a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = a1;
    IPsecDestroyAleDiscardState(a1 + 16);
    return WfpPoolFree(&v2);
  }
  return result;
}
