/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x140187AE4
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x14013464C (IPsecPopulateAleDiscardState.c)
 *     WfpAleDestroyTupleEntry @ 0x14013F3C8 (WfpAleDestroyTupleEntry.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x14015BC64 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14018894C (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAleFreePeerTargetName @ 0x1400E62D4 (WfpAleFreePeerTargetName.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14018B3C8 (IpSecAleDestroyExtensibleContext.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void *__fastcall IPsecDestroyAleDiscardState(void **a1, __int64 a2, __int64 a3)
{
  void **v3; // rdi
  void **v5; // rax
  __int64 v6; // rcx

  v3 = a1 + 1;
  v5 = (void **)a1[1];
  if ( v5 )
  {
    if ( v5[1] )
      WfpPoolFree(v5 + 1);
    WfpPoolFree(v3);
    *v3 = 0LL;
  }
  v6 = (__int64)a1[17];
  if ( v6 )
    WfpAleFreePeerTargetName(v6);
  if ( a1[2] )
    IpSecAleDestroyExtensibleContext(a1 + 2, a2, a3);
  return memset(a1, 0, 0x98uLL);
}
