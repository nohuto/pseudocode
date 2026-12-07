/*
 * XREFs of IpIpsAcquireClientRundownProtection
 * Callers:
 *     IpIpsProviderClonePacket
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderReferenceNextHop
 *     IpIpsProviderSetInterfaceContext
 *     IppInsertIpsClientToServiceChain
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireClientRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
  {
    return 0;
  }
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
  {
    return 0;
  }
  return v1;
}
