/*
 * XREFs of IPsecDestroyAleDiscardState
 * Callers:
 *     IPsecPopulateAleDiscardState
 *     WfpAleDestroyTupleEntry
 *     WfpCacheIpsecStateOnDiscard
 *     WfpFreeTemporaryAleEndpoint
 * Callees:
 *     IpSecAleDestroyExtensibleContext
 *     memset
 *     WfpAleFreePeerTargetName
 *     WfpPoolFree
 */

void *__fastcall IPsecDestroyAleDiscardState(_QWORD *a1)
{
  void **v1; // rdi
  __int64 v3; // rax
  PVOID *v4; // rcx

  v1 = (void **)(a1 + 1);
  v3 = a1[1];
  if ( v3 )
  {
    if ( *(_QWORD *)(v3 + 8) )
    {
      WfpPoolFree((void **)(v3 + 8));
    }
    WfpPoolFree(v1);
    *v1 = 0LL;
  }
  v4 = (PVOID *)a1[17];
  if ( v4 )
  {
    WfpAleFreePeerTargetName(v4);
  }
  if ( a1[2] )
  {
    IpSecAleDestroyExtensibleContext(a1 + 2);
  }
  return memset(a1, 0, 0x98uLL);
}
