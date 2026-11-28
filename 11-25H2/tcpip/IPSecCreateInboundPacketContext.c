/*
 * XREFs of IPSecCreateInboundPacketContext @ 0x14027AEF4
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IPSecCreateInboundPacketContext(int a1, void **a2)
{
  __int64 v3; // rdi

  *a2 = 0LL;
  if ( !a1 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_14022D8E0, a2);
    if ( !v3 )
    {
      memset(*a2, 0, 0x1D8uLL);
      *(_DWORD *)*a2 |= 4u;
      goto LABEL_4;
    }
LABEL_8:
    WfpReportErrorIPSec(v3, "IPSecCreateInboundPacketContext", 328LL);
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_14022D8F0, a2);
  if ( v3 )
    goto LABEL_8;
  memset(*a2, 0, 0x238uLL);
  *(_DWORD *)*a2 |= 8u;
LABEL_4:
  *(_DWORD *)*a2 |= 1u;
  return v3;
}
