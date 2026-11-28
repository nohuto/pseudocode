/*
 * XREFs of IppDisableIpsServiceChain @ 0x14009C10C
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x14009B0E8 (IppInitializeIpsServiceChain.c)
 *     IppCleanupIpsServiceChain @ 0x14009B750 (IppCleanupIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x14009E66C (IppUpdateIpsServiceChainsForClient.c)
 *     IpIpsProviderAttachToInterface @ 0x140181840 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x140181AD0 (IpIpsProviderDetachFromInterface.c)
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
