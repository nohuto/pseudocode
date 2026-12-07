/*
 * XREFs of FlpDisableFlsServiceChain
 * Callers:
 *     FlFlsProviderAttachToInterface
 *     FlFlsProviderDetachFromInterface
 *     FlpCleanupFlsServiceChain
 *     FlpInitializeFlsServiceChain
 * Callees:
 *     <none>
 */

void __fastcall FlpDisableFlsServiceChain(__int64 a1, __int64 a2)
{
  if ( !*(_BYTE *)(a2 + 24) )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 16));
    *(_BYTE *)(a2 + 24) = 1;
  }
}
