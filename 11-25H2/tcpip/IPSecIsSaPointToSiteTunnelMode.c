/*
 * XREFs of IPSecIsSaPointToSiteTunnelMode @ 0x140141E10
 * Callers:
 *     IPSecIsSaNonRasTunnelMode @ 0x140141DE4 (IPSecIsSaNonRasTunnelMode.c)
 *     IPSecSetNonRasTunnelIndexingInfo @ 0x140189C8C (IPSecSetNonRasTunnelIndexingInfo.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x14027EA90 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPointToSiteTunnelMode(__int64 a1)
{
  return (*(_DWORD *)(a1 + 508) >> 11) & 1;
}
