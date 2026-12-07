/*
 * XREFs of MiImageVadHotPatchEligible
 * Callers:
 *     MiGetVadForHotPatchInProgress
 *     MmCommitHotPatchTable
 *     MmPrepareImagePagesForHotPatch
 * Callees:
 *     MiImageVadHotPatchEligibleEx
 */

_BOOL8 __fastcall MiImageVadHotPatchEligible(__int64 a1)
{
  return (unsigned int)MiImageVadHotPatchEligibleEx(a1) == 0;
}
