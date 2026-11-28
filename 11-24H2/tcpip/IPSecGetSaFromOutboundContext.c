/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x14027E388
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     IPsecGetSAForTLShimEpoch @ 0x14005C87C (IPsecGetSAForTLShimEpoch.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D6E0 (CheckBypassForTunneledIpsecTraffic.c)
 *     IPsecGetCachedTLShimEpoch @ 0x14005D900 (IPsecGetCachedTLShimEpoch.c)
 *     CheckOutboundBypass @ 0x140060A30 (CheckOutboundBypass.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14018C0B4 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x14018C690 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
