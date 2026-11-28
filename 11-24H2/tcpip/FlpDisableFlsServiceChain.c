/*
 * XREFs of FlpDisableFlsServiceChain @ 0x1400FCCC8
 * Callers:
 *     FlpCleanupFlsServiceChain @ 0x1400FBFF4 (FlpCleanupFlsServiceChain.c)
 *     FlpInitializeFlsServiceChain @ 0x1400FCB78 (FlpInitializeFlsServiceChain.c)
 *     FlFlsProviderAttachToInterface @ 0x1401A07E0 (FlFlsProviderAttachToInterface.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401A0C60 (FlFlsProviderDetachFromInterface.c)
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
