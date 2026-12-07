/*
 * XREFs of HalpPreAllocateKInterrupts
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     ExAllocatePool2
 *     HalpInterruptSetProblemEx
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall HalpPreAllocateKInterrupts(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int MaximumRegisteredProcessorCount; // eax
  int v5; // ebx
  PVOID Pool2; // rax

  if ( !HalpKInterruptPostPhaseZero )
  {
    MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount(a1, a2, a3, a4);
    v5 = 16 * MaximumRegisteredProcessorCount;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4608 * MaximumRegisteredProcessorCount), 'KlaH');
    if ( !Pool2 )
    {
      HalpInterruptSetProblemEx(0LL, 30, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\kintrupt.c", 0xC8u);
      return 3221225495LL;
    }
    HalpKInterruptPostPhaseZero = (__int64)Pool2;
    HalpKInterruptPostPhaseZeroTotal = v5;
  }
  return 0LL;
}
