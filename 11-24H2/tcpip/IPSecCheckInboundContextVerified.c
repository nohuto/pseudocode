/*
 * XREFs of IPSecCheckInboundContextVerified @ 0x14027E930
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400CE2C0 (IpSecTlPacketsInProcessing.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1400E5420 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012DFF8 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_DWORD *a1)
{
  return (*a1 & 0x30) != 0;
}
