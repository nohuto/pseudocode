/*
 * XREFs of IPSecRekeySa
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 *     IPSecHandlePossibleUdpIdle
 *     IPSecSaSoftLifetimeLimitHit
 * Callees:
 *     __security_check_cookie
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     WfpConvertCorrelationIdToGuid
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WfpTransferActivityGuid
 */

__int64 __fastcall IPSecRekeySa(__int64 a1, const GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  GUID v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  WfpTraceEnterFunction("IPSecRekeySa");
  WfpConvertCorrelationIdToGuid(a1, &v7);
  WfpTransferActivityGuid(&v7, a2);
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v4 = IPSecRekeyInboundSa(a1, a2);
  }
  else
  {
    v4 = IPSecRekeyOutboundSa(a1, a2);
  }
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecRekeySa", 340LL);
  }
  return v5;
}
