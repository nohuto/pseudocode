/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x14027E640
 * Callers:
 *     IPsecGetSAForTLShimEpoch @ 0x14005C8FC (IPsecGetSAForTLShimEpoch.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D760 (CheckBypassForTunneledIpsecTraffic.c)
 *     IPsecGetCachedTLShimEpoch @ 0x14005D980 (IPsecGetCachedTLShimEpoch.c)
 *     CheckInboundBypass @ 0x14005EEB0 (CheckInboundBypass.c)
 *     IPsecPopulateAleDiscardState @ 0x1401347DC (IPsecPopulateAleDiscardState.c)
 *     IPSecRecvPacketBatched @ 0x1401877F0 (IPSecRecvPacketBatched.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018A9F4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
