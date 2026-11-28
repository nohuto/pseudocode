/*
 * XREFs of FlpEnableFlsServiceChain @ 0x1401A1DF0
 * Callers:
 *     FlFlsProviderAttachToInterface @ 0x1401A07E0 (FlFlsProviderAttachToInterface.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401A0C60 (FlFlsProviderDetachFromInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpEnableFlsServiceChain(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 24) )
  {
    if ( *(_QWORD *)a2 != a2 )
    {
      ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 16));
      *(_BYTE *)(a2 + 24) = 0;
    }
  }
}
