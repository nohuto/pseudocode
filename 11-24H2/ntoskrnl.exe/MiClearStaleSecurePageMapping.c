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

__int64 __fastcall MiClearStaleSecurePageMapping(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // esi
  __int64 v4; // rcx
  int v5; // eax
  ULONG_PTR v6; // rbx
  ULONG_PTR v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = CLFS_LSN_NULL_EXT;
  v8 = CLFS_LSN_NULL_EXT;
  v3 = 0;
  if ( MiPteInShadowRange((unsigned __int64)a1) )
  {
    v5 = MiSanitizeShadowPxe(v4, (__int64)&v8);
    v1 = v8;
    v3 = v5;
  }
  *a1 = v1;
  if ( v3 )
  {
    MiWritePteShadow((__int64)a1, v1);
  }
  v6 = 48 * MiGetContainingPageTable((unsigned __int64)a1) - 0x220000000000LL;
  MiDecreaseUsedPtesInPfn(v6, 1uLL);
  return MiLockAndDecrementShareCount(v6, 0);
}
