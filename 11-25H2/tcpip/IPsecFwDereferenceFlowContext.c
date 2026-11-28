/*
 * XREFs of IPsecFwDereferenceFlowContext @ 0x140187ADC
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF80 (IpSecFwPacketsProcessing.c)
 *     IPsecFwAddFlowContext @ 0x140187950 (IPsecFwAddFlowContext.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     IPsecUninitializeSACache @ 0x14018BC40 (IPsecUninitializeSACache.c)
 */

unsigned __int64 __fastcall IPsecFwDereferenceFlowContext(void **a1)
{
  unsigned __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a1 + 4, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
  {
    IPsecUninitializeSACache();
    result = WfpPoolFree(a1);
  }
  *a1 = 0LL;
  return result;
}
