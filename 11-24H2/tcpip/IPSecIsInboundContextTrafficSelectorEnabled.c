/*
 * XREFs of IPSecIsInboundContextTrafficSelectorEnabled @ 0x14027F114
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF00 (IpSecFwPacketsProcessing.c)
 *     IpSecTlPacketsInProcessing @ 0x1400CE2C0 (IpSecTlPacketsInProcessing.c)
 *     IPSecInitiateTunnelKeying @ 0x1401877D8 (IPSecInitiateTunnelKeying.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140187DB0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTrafficSelectorEnabled(_DWORD *a1)
{
  return *a1 & 0x10000000;
}
