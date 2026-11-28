/*
 * XREFs of IPSecIsSaSiteToSiteTunnelMode @ 0x140108000
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026AB7C (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027BEE4 (IPSecCreateLarvalInboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x14027EA90 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecNlSendTunnelIcmpError @ 0x14027F95C (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSiteToSiteTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x80;
}
