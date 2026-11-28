/*
 * XREFs of IPsecUninitializeSACache @ 0x14018BC40
 * Callers:
 *     IPsecFwAddFlowContext @ 0x140187950 (IPsecFwAddFlowContext.c)
 *     IPsecFwDereferenceFlowContext @ 0x140187ADC (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x140187B20 (IPsecFwFlowEventCallback.c)
 * Callees:
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

void __fastcall IPsecUninitializeSACache(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    IPSecDeRefSa(a1, a1 + 8);
  NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
  *(_QWORD *)a1 = 0LL;
}
