/*
 * XREFs of IPsecIsFwdLayerId
 * Callers:
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecDoesSendPacketNeedTunnelClassification
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecIsFwdLayerId(__int16 a1)
{
  return a1 == 8 || a1 == 10;
}
