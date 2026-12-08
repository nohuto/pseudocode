/*
 * XREFs of HalpPreAllocateKInterrupts
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     ExAllocatePool2
 *     HalpInterruptSetProblemEx
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 HalpPreAllocateKInterrupts()
{
  int MaximumRegisteredProcessorCount; // eax
  int v1; // ebx
  PVOID Pool2; // rax

  if ( !HalpKInterruptPostPhaseZero )
  {
    MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
    v1 = 16 * MaximumRegisteredProcessorCount;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4608 * MaximumRegisteredProcessorCount), 'KlaH');
    if ( !Pool2 )
    {
      HalpInterruptSetProblemEx(0LL, 30, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\kintrupt.c", 0xC8u);
      return 3221225495LL;
    }
    HalpKInterruptPostPhaseZero = (__int64)Pool2;
    HalpKInterruptPostPhaseZeroTotal = v1;
  }
  return 0LL;
}
