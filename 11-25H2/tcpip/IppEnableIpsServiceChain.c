/*
 * XREFs of IppEnableIpsServiceChain @ 0x14009C4FC
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x14009B4A8 (IppInitializeIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x14009EA2C (IppUpdateIpsServiceChainsForClient.c)
 *     IpIpsProviderAttachToInterface @ 0x140181630 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1401818C0 (IpIpsProviderDetachFromInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppEnableIpsServiceChain(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 40) )
  {
    if ( *(_QWORD *)a2 != a2 )
    {
      ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 16));
      *(_BYTE *)(a2 + 40) = 0;
    }
  }
}
