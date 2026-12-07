/*
 * XREFs of IdpQosLookupFlow
 * Callers:
 *     IdpQosCreateOrRefFlow
 *     IdpQosDerefStaticFlow
 *     IdpQosSetFlowOnInboundPkt
 * Callees:
 *     IdpQosComputeHashSignature
 *     memcmp
 *     WfpHashtableFind
 *     WfpHashtableGetNext
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IdpQosLookupFlow(void *Buf1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rbx
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  v2 = 0LL;
  v3 = IdpQosComputeHashSignature((__int64)Buf1);
  Next = WfpHashtableFind(&gIdpQosFlowTable, v3, &v6);
  while ( Next )
  {
    v2 = Next;
    if ( !memcmp(Buf1, &Next[9].Linkage.Blink, 0x1CuLL) )
    {
      break;
    }
    Next = WfpHashtableGetNext(&gIdpQosFlowTable, &v6);
    v2 = 0LL;
  }
  return v2;
}
