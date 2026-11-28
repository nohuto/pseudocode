/*
 * XREFs of WfpGetNetBufferListCorrelationGuid @ 0x1401082C0
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x140272A80 (IPsecHandleSALookupFailure.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x140275ED0 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpGetNetBufferListCorrelationGuid(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  *a2 = (unsigned __int64)result;
  return result;
}
