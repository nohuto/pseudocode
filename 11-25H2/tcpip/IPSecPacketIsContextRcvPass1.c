/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x14005C0B0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x14005C03C (IpSecIsPacketTunnelRecvPass1.c)
 *     IPsecGetSAForTLShimEpoch @ 0x14005C8FC (IPsecGetSAForTLShimEpoch.c)
 *     IPsecRestoreTransProtoForInboundPkt @ 0x14005C9A0 (IPsecRestoreTransProtoForInboundPkt.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D760 (CheckBypassForTunneledIpsecTraffic.c)
 *     IPsecGetCachedTLShimEpoch @ 0x14005D980 (IPsecGetCachedTLShimEpoch.c)
 *     CheckInboundBypass @ 0x14005EEB0 (CheckInboundBypass.c)
 *     IpSecTlPacketsInProcessing @ 0x1400CA510 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 */

char __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x400000) != 0;
  return (char)SecurityContext;
}
