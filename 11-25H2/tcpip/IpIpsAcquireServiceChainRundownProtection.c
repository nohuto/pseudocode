/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection @ 0x1400D3440
 * Callers:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IpIpsProviderSetInterfaceContext @ 0x14009EDC0 (IpIpsProviderSetInterfaceContext.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1400D32D0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     IppInjectIpsPackets @ 0x1400E90E4 (IppInjectIpsPackets.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x140182320 (IpIpsProviderQueryNextHopInformation.c)
 * Callees:
 *     <none>
 */

bool __fastcall IpIpsAcquireServiceChainRundownProtection(__int64 a1)
{
  return a1
      && !*(_BYTE *)(a1 + 40)
      && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16), 1u);
}
