/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x14005C030
 * Callers:
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x14005BFBC (IpSecIsPacketTunnelRecvPass1.c)
 *     IPsecGetSAForTLShimEpoch @ 0x14005C87C (IPsecGetSAForTLShimEpoch.c)
 *     IPsecRestoreTransProtoForInboundPkt @ 0x14005C920 (IPsecRestoreTransProtoForInboundPkt.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D6E0 (CheckBypassForTunneledIpsecTraffic.c)
 *     IPsecGetCachedTLShimEpoch @ 0x14005D900 (IPsecGetCachedTLShimEpoch.c)
 *     CheckInboundBypass @ 0x14005EE30 (CheckInboundBypass.c)
 *     IpSecTlPacketsInProcessing @ 0x1400CE2C0 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 */

char __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x400000) != 0;
  return (char)SecurityContext;
}
