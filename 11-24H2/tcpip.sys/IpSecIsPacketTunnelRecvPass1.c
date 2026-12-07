/*
 * XREFs of IpSecIsPacketTunnelRecvPass1
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify
 * Callees:
 *     IPSecPacketIsContextRcvPass1
 */

char __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
