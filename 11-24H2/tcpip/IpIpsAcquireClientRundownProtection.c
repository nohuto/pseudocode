/*
 * XREFs of IpIpsAcquireClientRundownProtection @ 0x140043BA0
 * Callers:
 *     IpIpsProviderReferenceNextHop @ 0x1400437B0 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderClonePacket @ 0x140043850 (IpIpsProviderClonePacket.c)
 *     IppInsertIpsClientToServiceChain @ 0x14009E82C (IppInsertIpsClientToServiceChain.c)
 *     IpIpsProviderSetInterfaceContext @ 0x14009EA00 (IpIpsProviderSetInterfaceContext.c)
 *     IpIpsProviderFindNextHop @ 0x140181CD0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireClientRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
    return 0;
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    return 0;
  return v1;
}
