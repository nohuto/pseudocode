/*
 * XREFs of HalQueryMaximumProcessorCount
 * Callers:
 *     EtwpInitLoggerContext
 *     HalpEfiBugCheckAddPagesCallback
 *     HalpEfiLockOutRuntimeCallsForSystemSleep
 *     HalpHvDiscover
 *     HalpHvTimerInitialize
 *     HalpInitializeInterrupts
 *     HalpInitializePmcCounterSetInfo
 *     HalpInterruptAllocateCacheDomainTable
 *     HalpInterruptGetIrtInfo
 *     HalpMmAllocatePerProcessorMemory
 *     HalpMmReservePageTablePages
 *     HalpQueryAcpiResourceRequirements
 *     HalpQueryMaximumRegisteredProcessorCount
 *     HalpTimerInitSystem
 *     HalpTimerRegister
 *     HvlStartBootLogicalProcessors
 *     InitBootProcessor
 *     KiComputeEstimatedMaximumProcessors
 *     PpmParkSteerInterrupts
 *     RtlpHpHeapCreate
 *     VfAvlInitializeTreeEx
 * Callees:
 *     HalpInterruptModel
 *     HalpInterruptSetProblemEx
 *     KeBugCheckEx
 */

__int64 HalQueryMaximumProcessorCount()
{
  int v0; // eax
  unsigned int v1; // r8d
  unsigned int v2; // r10d
  ULONG_PTR BugCheckParameter4; // r10

  if ( !HalpInterruptMaxProcessors || !HalpNumaInitializationComplete )
  {
    HalpInterruptSetProblemEx(0LL, 11, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\start.c", 0x2D6u);
    KeBugCheckEx(0x5Cu, 0x8000uLL, HalpInterruptLastProblem, 0LL, BugCheckParameter4);
  }
  v0 = HalpInterruptModel();
  if ( (v0 == 1 || v0 == 2 || (unsigned int)(v0 - 3) <= 1) && HalpNumaConfig )
  {
    v2 = *(_DWORD *)(HalpNumaConfig + 60);
  }
  if ( v2 < v1 )
  {
    return v1;
  }
  return v2;
}
