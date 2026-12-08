/*
 * XREFs of MiClearStaleSecurePageMapping
 * Callers:
 *     MiCreateDescriptorPfns
 * Callees:
 *     MiDecreaseUsedPtesInPfn
 *     MiGetContainingPageTable
 *     MiLockAndDecrementShareCount
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

__int64 __fastcall MiClearStaleSecurePageMapping(ULONG_PTR *a1)
{
  ULONG_PTR v1; // rbx
  int v3; // esi
  ULONG_PTR v4; // rbx

  v1 = CLFS_LSN_NULL_EXT;
  v3 = 0;
  if ( MiPteInShadowRange((unsigned __int64)a1) )
  {
    v1 = CLFS_LSN_NULL_EXT;
    v3 = MiSanitizeShadowPxe();
  }
  *a1 = v1;
  if ( v3 )
  {
    MiWritePteShadow((__int64)a1);
  }
  v4 = 48 * MiGetContainingPageTable((unsigned __int64)a1) - 0x220000000000LL;
  MiDecreaseUsedPtesInPfn(v4, 1uLL);
  return MiLockAndDecrementShareCount(v4, 0);
}
