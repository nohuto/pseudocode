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

__int64 __fastcall HalQueryMaximumProcessorCount(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // r10d
  ULONG_PTR BugCheckParameter4; // r10

  if ( !HalpInterruptMaxProcessors || !HalpNumaInitializationComplete )
  {
    HalpInterruptSetProblemEx(0LL, 11, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\start.c", 0x2D6u);
    KeBugCheckEx(0x5Cu, 0x8000uLL, HalpInterruptLastProblem, 0LL, BugCheckParameter4);
  }
  v4 = HalpInterruptModel(a1, a2, (unsigned int)HalpInterruptMaxProcessors, a4);
  if ( (v4 == 1 || v4 == 2 || (unsigned int)(v4 - 3) <= 1) && HalpNumaConfig )
  {
    v6 = *(_DWORD *)(HalpNumaConfig + 60);
  }
  if ( v6 < v5 )
  {
    return v5;
  }
  return v6;
}
