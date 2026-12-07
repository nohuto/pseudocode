/*
 * XREFs of MiUnlockAndFreeDvPatchImage
 * Callers:
 *     MiLockPatchIatForDV
 *     MiReapplyImportOptimizationForDriverVerifier
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMdl
 *     MiUnlockDriverPages
 *     MmUnmapLockedPages
 */

void __fastcall MiUnlockAndFreeDvPatchImage(PVOID P)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)P + 15);
  if ( v2 )
  {
    if ( (*(_BYTE *)(v2 + 10) & 1) != 0 )
    {
      MmUnmapLockedPages(*(PVOID *)(v2 + 24), (PMDL)v2);
    }
    IoFreeMdl(*((PMDL *)P + 15));
  }
  MiUnlockDriverPages((_RTL_BITMAP_EX *)P + 1);
  ExFreePoolWithTag(P, 0);
}
