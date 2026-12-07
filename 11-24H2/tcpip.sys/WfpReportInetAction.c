/*
 * XREFs of WfpReportInetAction
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     ProcessAleForNonTcpIn
 *     ProcessAleForTcpFastPath
 *     ProcessALEForTransportPacket
 *     ProcessIcmpErrorClassify
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     TlShimOptionalReauthorizeConnection
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpIndicateSendControl
 *     WfpProcessInTransportStackIndication
 *     WfpProcessInTransportStackIndicationFast
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     WPP_SF_sDD
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall WfpReportInetAction(int a1, const char *a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  int v4; // [rsp+20h] [rbp-18h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    v4 = a3;
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sDD(WPP_GLOBAL_Control->Logger, (__int64)a2, a3, a2, v4, a1);
  }
  return result;
}
