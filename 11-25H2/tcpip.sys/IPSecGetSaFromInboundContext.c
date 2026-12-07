/*
 * XREFs of IPSecGetSaFromInboundContext
 * Callers:
 *     CheckBypassForTunneledIpsecTraffic
 *     CheckInboundBypass
 *     IPsecGetCachedTLShimEpoch
 *     IPsecGetSAForTLShimEpoch
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPsecPopulateAleDiscardState
 *     IPSecRecvPacketBatched
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
