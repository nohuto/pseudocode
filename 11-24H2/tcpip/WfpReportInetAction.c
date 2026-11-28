/*
 * XREFs of WfpReportInetAction @ 0x140069510
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400555BC (ProcessALEForTransportPacket.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     WfpIndicateSendControl @ 0x1400697F0 (WfpIndicateSendControl.c)
 *     ProcessIcmpErrorClassify @ 0x140069DEC (ProcessIcmpErrorClassify.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A780 (TlShimOptionalReauthorizeConnection.c)
 *     ProcessOutboundTransportLayerClassify @ 0x140072908 (ProcessOutboundTransportLayerClassify.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400BFFB0 (WfpProcessInTransportStackIndicationFast.c)
 *     WFPDatagramDataShimV6 @ 0x1400CEAE0 (WFPDatagramDataShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1400CF0BC (WFPDatagramDataShimV4.c)
 *     ProcessAleForNonTcpIn @ 0x140107130 (ProcessAleForNonTcpIn.c)
 *     ProcessAleForTcpFastPath @ 0x140128180 (ProcessAleForTcpFastPath.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012DFF8 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     WPP_SF_sDD @ 0x140069560 (WPP_SF_sDD.c)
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
