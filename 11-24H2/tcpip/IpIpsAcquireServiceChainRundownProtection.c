/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection @ 0x1400D6520
 * Callers:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IpIpsProviderSetInterfaceContext @ 0x14009EA00 (IpIpsProviderSetInterfaceContext.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1400D63B0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     IppInjectIpsPackets @ 0x1400E93A4 (IppInjectIpsPackets.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x140182530 (IpIpsProviderQueryNextHopInformation.c)
 * Callees:
 *     <none>
 */

bool __fastcall IpIpsAcquireServiceChainRundownProtection(__int64 a1)
{
  return a1
      && !*(_BYTE *)(a1 + 40)
      && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16), 1u);
}
