/*
 * XREFs of IppDisableIpsServiceChain
 * Callers:
 *     IpIpsProviderAttachToInterface
 *     IpIpsProviderDetachFromInterface
 *     IppCleanupIpsServiceChain
 *     IppInitializeIpsServiceChain
 *     IppUpdateIpsServiceChainsForClient
 * Callees:
 *     <none>
 */

void __fastcall IppDisableIpsServiceChain(__int64 a1, __int64 a2)
{
  if ( !*(_BYTE *)(a2 + 40) )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 16));
    *(_BYTE *)(a2 + 40) = 1;
  }
}
