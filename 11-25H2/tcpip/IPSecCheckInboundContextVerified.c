/*
 * XREFs of IPSecCheckInboundContextVerified @ 0x14027E930
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400CA510 (IpSecTlPacketsInProcessing.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1400E4D10 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012E298 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_DWORD *a1)
{
  return (*a1 & 0x30) != 0;
}
