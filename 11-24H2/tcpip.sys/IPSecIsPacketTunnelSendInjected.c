/*
 * XREFs of IPSecIsPacketTunnelSendInjected
 * Callers:
 *     IPSecDoesSendPacketNeedTransportClassification
 *     IPSecDoesSendPacketNeedTunnelClassification
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 * Callees:
 *     IPSecPacketIsContextSendPass2
 */

bool __fastcall IPSecIsPacketTunnelSendInjected(__int64 a1)
{
  return IPSecPacketIsContextSendPass2(a1);
}
