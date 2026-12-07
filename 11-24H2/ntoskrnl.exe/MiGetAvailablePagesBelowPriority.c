/*
 * XREFs of MiGetAvailablePagesBelowPriority
 * Callers:
 *     MiAllocateCrcList
 *     MiGetAvailablePagesForTrimPass
 *     MiGetHardFaultPages
 *     MiProcessWsInSwapSupportParallel
 *     MiRemoveLowestPriorityStandbyPage
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiStoreUpdateMemoryConditions
 *     MiUseLowIoPriorityForModifiedPages
 *     MmGetAvailablePagesBelowPriority
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetAvailablePagesBelowPriority(_QWORD *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 *v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx

  result = a1[376] + a1[360];
  v3 = a1 + 408;
  v4 = (unsigned __int64)&a1[11 * a2 + 408];
  if ( (unsigned __int64)(a1 + 408) < v4 )
  {
    do
    {
      v5 = *v3;
      v3 += 11;
      result += v5;
    }
    while ( (unsigned __int64)v3 < v4 );
  }
  return result;
}
