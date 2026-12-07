/*
 * XREFs of FlpUninitializeFlsServiceChain
 * Callers:
 *     FlpUninitializeFlsServiceChains
 * Callees:
 *     <none>
 */

void __fastcall FlpUninitializeFlsServiceChain(__int64 a1, PVOID *a2)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  if ( *a2 )
  {
    v3 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)*a2 + 2);
    if ( v3 )
    {
      ExFreeCacheAwareRundownProtection(v3);
      *((_QWORD *)*a2 + 2) = 0LL;
    }
    ExFreePoolWithTag(*a2, 'pSLF');
    *a2 = 0LL;
  }
}
