/*
 * XREFs of IPSecIsSaPointToSiteTunnelMode
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecSetNonRasTunnelIndexingInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPointToSiteTunnelMode(__int64 a1)
{
  return (*(_DWORD *)(a1 + 508) >> 11) & 1;
}
