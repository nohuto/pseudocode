/*
 * XREFs of WfpReportInetAction @ 0x140069550
 * Callers:
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     WfpIndicateSendControl @ 0x140069830 (WfpIndicateSendControl.c)
 *     ProcessIcmpErrorClassify @ 0x140069E2C (ProcessIcmpErrorClassify.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A7C0 (TlShimOptionalReauthorizeConnection.c)
 *     ProcessOutboundTransportLayerClassify @ 0x140072948 (ProcessOutboundTransportLayerClassify.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400C0370 (WfpProcessInTransportStackIndicationFast.c)
 *     WFPDatagramDataShimV6 @ 0x1400CBA00 (WFPDatagramDataShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1400CBFDC (WFPDatagramDataShimV4.c)
 *     ProcessAleForNonTcpIn @ 0x1401073D0 (ProcessAleForNonTcpIn.c)
 *     ProcessAleForTcpFastPath @ 0x140128420 (ProcessAleForTcpFastPath.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012E298 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     WPP_SF_sDD @ 0x1400695A0 (WPP_SF_sDD.c)
 */

PDEVICE_OBJECT *__fastcall WfpReportInetAction(char a1, int a2, int a3)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a2, a3, a1);
  }
  return result;
}
