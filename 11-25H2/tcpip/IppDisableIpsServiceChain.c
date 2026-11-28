/*
 * XREFs of IppDisableIpsServiceChain @ 0x14009C4CC
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x14009B4A8 (IppInitializeIpsServiceChain.c)
 *     IppCleanupIpsServiceChain @ 0x14009BB10 (IppCleanupIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x14009EA2C (IppUpdateIpsServiceChainsForClient.c)
 *     IpIpsProviderAttachToInterface @ 0x140181630 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1401818C0 (IpIpsProviderDetachFromInterface.c)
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
