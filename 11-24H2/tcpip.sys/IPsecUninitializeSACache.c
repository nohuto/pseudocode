/*
 * XREFs of IPsecUninitializeSACache
 * Callers:
 *     IPsecFwAddFlowContext
 *     IPsecFwDereferenceFlowContext
 *     IPsecFwFlowEventCallback
 * Callees:
 *     IPSecDeRefSa
 */

void __fastcall IPsecUninitializeSACache(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    IPSecDeRefSa(a1, (volatile signed __int32 **)(a1 + 8));
  }
  NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
  *(_QWORD *)a1 = 0LL;
}
