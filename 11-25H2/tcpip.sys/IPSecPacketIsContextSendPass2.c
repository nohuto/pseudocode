/*
 * XREFs of IPSecPacketIsContextSendPass2
 * Callers:
 *     CheckBypassForTunneledIpsecTraffic
 *     CheckOutboundBypass
 *     IPsecGetCachedTLShimEpoch
 *     IPsecGetSAForTLShimEpoch
 *     IPSecIsPacketTunnelSendInjected
 *     IPsecPacketStateCloneOutbound
 *     IpSecTlPacketsOutProcessing
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     <none>
 */

bool IPSecPacketIsContextSendPass2()
{
  _QWORD *v0; // rax
  _DWORD *v1; // rax

  v0 = (_QWORD *)WfpNblInfoGet();
  return v0 && v0 != MmBadPointer && (v1 = (_DWORD *)v0[3]) != 0LL && (*v1 & 0x200000) != 0;
}
