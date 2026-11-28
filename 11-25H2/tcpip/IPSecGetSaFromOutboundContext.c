/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x14027E388
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     IPsecGetSAForTLShimEpoch @ 0x14005C8FC (IPsecGetSAForTLShimEpoch.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D760 (CheckBypassForTunneledIpsecTraffic.c)
 *     IPsecGetCachedTLShimEpoch @ 0x14005D980 (IPsecGetCachedTLShimEpoch.c)
 *     CheckOutboundBypass @ 0x140060AB0 (CheckOutboundBypass.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14018BEA4 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x14018C480 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
