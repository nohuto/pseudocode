/*
 * XREFs of IPSecGetSaFromOutboundContext
 * Callers:
 *     CheckBypassForTunneledIpsecTraffic
 *     CheckOutboundBypass
 *     IppPacketizeDatagrams
 *     IPSecAddSendDatagramToTunnelPacketQueue
 *     IPsecGetCachedTLShimEpoch
 *     IPsecGetSAForTLShimEpoch
 *     IPSecNlSendTunnelDatagramBatched
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
