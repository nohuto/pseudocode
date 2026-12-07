/*
 * XREFs of IppEnableIpsServiceChain
 * Callers:
 *     IpIpsProviderAttachToInterface
 *     IpIpsProviderDetachFromInterface
 *     IppInitializeIpsServiceChain
 *     IppUpdateIpsServiceChainsForClient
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
