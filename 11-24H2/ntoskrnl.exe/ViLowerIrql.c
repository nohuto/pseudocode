/*
 * XREFs of ViLowerIrql
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockInitializeResource
 *     VfDeadlockReleaseResource
 *     ViDeadlockDetectionApplySettings
 *     ViDeadlockEmptyDatabase
 *     ViDeadlockRemoveMemoryRangeResources
 *     ViDeadlockRemoveMemoryRangeThreads
 *     ViIsThreadInsidePagingCodePaths
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall ViLowerIrql(unsigned __int8 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax

  v2 = a1;
  result = KeGetCurrentIrql();
  if ( a1 < (unsigned __int8)result )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = a1;
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v2);
  }
  return result;
}
