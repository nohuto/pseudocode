/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x14005C03C
 * Callers:
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x140267E00 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x140271B84 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x14027B380 (IPSecDoesReceivePacketNeedTransportClassification.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x14005C0B0 (IPSecPacketIsContextRcvPass1.c)
 */

__int64 __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
