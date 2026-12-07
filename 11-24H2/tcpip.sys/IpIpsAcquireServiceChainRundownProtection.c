/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection
 * Callers:
 *     IpIpsProviderQueryNextHopInformation
 *     IpIpsProviderSetInterfaceContext
 *     IppInjectIpsPackets
 *     IppReceivePackets
 *     Ipv4FlcReceiveNeighborAdvertisement
 * Callees:
 *     <none>
 */

bool __fastcall IpIpsAcquireServiceChainRundownProtection(__int64 a1)
{
  return a1
      && !*(_BYTE *)(a1 + 40)
      && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16), 1u);
}
