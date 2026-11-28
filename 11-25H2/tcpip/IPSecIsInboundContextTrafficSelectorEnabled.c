/*
 * XREFs of IPSecIsInboundContextTrafficSelectorEnabled @ 0x14027F114
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF80 (IpSecFwPacketsProcessing.c)
 *     IpSecTlPacketsInProcessing @ 0x1400CA510 (IpSecTlPacketsInProcessing.c)
 *     IPSecInitiateTunnelKeying @ 0x1401875C8 (IPSecInitiateTunnelKeying.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140187BA0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTrafficSelectorEnabled(_DWORD *a1)
{
  return *a1 & 0x10000000;
}
