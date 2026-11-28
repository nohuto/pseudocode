/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x14013F3C8
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x14012F9CC (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x14015BFC4 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x140169B50 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169C38 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x140187AE4 (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(__int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (void *)a1;
    IPsecDestroyAleDiscardState((void *)(a1 + 128));
    return WfpPoolFree(&v2);
  }
  return result;
}
