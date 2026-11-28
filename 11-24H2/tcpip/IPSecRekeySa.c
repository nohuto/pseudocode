/*
 * XREFs of IPSecRekeySa @ 0x1402785A0
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x140275ED0 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1402765FC (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x140278538 (IPSecSaSoftLifetimeLimitHit.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x140108CC0 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WfpTransferActivityGuid @ 0x14012AA88 (WfpTransferActivityGuid.c)
 *     WfpConvertCorrelationIdToGuid @ 0x14012AF04 (WfpConvertCorrelationIdToGuid.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecRekeyInboundSa @ 0x14027864C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x140278970 (IPSecRekeyOutboundSa.c)
 */

__int64 __fastcall IPSecRekeySa(__int64 a1, const GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  GUID v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecRekeySa");
  WfpConvertCorrelationIdToGuid(a1, &v7);
  WfpTransferActivityGuid(&v7, a2);
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
    v4 = IPSecRekeyInboundSa(a1, a2);
  else
    v4 = IPSecRekeyOutboundSa(a1, a2);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecRekeySa", 340LL);
  return v5;
}
