/*
 * XREFs of MmApplyVerifierToRunningImage
 * Callers:
 *     VfThunkApplyDriverAddedThunks
 *     ViThunkApplyPristineCurrentSession
 *     ViThunkApplyWdmThunksCurrentSession
 * Callees:
 *     MiIsImportOptimizationEnabled
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MmHasImageBeenImportOptimized
 *     MmIsVerifierApplicableToImage
 *     MmReplaceImportEntriesForVerifier
 */

__int64 __fastcall MmApplyVerifierToRunningImage(ULONG_PTR BugCheckParameter2, struct _MDL *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v7; // rcx

  result = MmIsVerifierApplicableToImage(BugCheckParameter2);
  if ( (int)result >= 0 )
  {
    if ( MiIsImportOptimizationEnabled() && (unsigned int)MmHasImageBeenImportOptimized(BugCheckParameter2) )
    {
      return MiReapplyImportOptimizationForDriverVerifier(v7, a2, a3);
    }
    else
    {
      return MmReplaceImportEntriesForVerifier(BugCheckParameter2, (int *)a2, a3);
    }
  }
  return result;
}
