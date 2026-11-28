/*
 * XREFs of IPSecIsPacketTunnelSendInjected @ 0x14005F21C
 * Callers:
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x140267E00 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x140271AD4 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402734E8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecDoesSendPacketNeedTransportClassification @ 0x14027AD94 (IPSecDoesSendPacketNeedTransportClassification.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x14005F234 (IPSecPacketIsContextSendPass2.c)
 */

__int64 __fastcall IPSecIsPacketTunnelSendInjected(__int64 a1)
{
  return IPSecPacketIsContextSendPass2(a1);
}
