/*
 * XREFs of IPsecIsFwdLayerId @ 0x140271C90
 * Callers:
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x140271AD4 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x140271B84 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecIsFwdLayerId(__int16 a1)
{
  return a1 == 8 || a1 == 10;
}
