/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x14027E640
 * Callers:
 *     IPsecGetSAForTLShimEpoch @ 0x14005C87C (IPsecGetSAForTLShimEpoch.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D6E0 (CheckBypassForTunneledIpsecTraffic.c)
 *     IPsecGetCachedTLShimEpoch @ 0x14005D900 (IPsecGetCachedTLShimEpoch.c)
 *     CheckInboundBypass @ 0x14005EE30 (CheckInboundBypass.c)
 *     IPsecPopulateAleDiscardState @ 0x14013464C (IPsecPopulateAleDiscardState.c)
 *     IPSecRecvPacketBatched @ 0x140187A00 (IPSecRecvPacketBatched.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018AC04 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
