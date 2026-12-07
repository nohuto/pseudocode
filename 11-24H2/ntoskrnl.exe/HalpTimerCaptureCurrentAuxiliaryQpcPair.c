/*
 * XREFs of HalpTimerCaptureCurrentAuxiliaryQpcPair
 * Callers:
 *     HalpTimerConvertAuxiliaryCounterToPerformanceCounter
 *     HalpTimerConvertPerformanceCounterToAuxiliaryCounter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 *     KeQueryPerformanceCounter
 */

LARGE_INTEGER __fastcall HalpTimerCaptureCurrentAuxiliaryQpcPair(LARGE_INTEGER *a1, __int64 *a2, LARGE_INTEGER *a3)
{
  __int64 v3; // rdi
  LARGE_INTEGER v5; // r15
  unsigned int v6; // ebp
  LARGE_INTEGER v7; // rbx
  LARGE_INTEGER PerformanceCounter; // rsi
  __int64 InternalData; // rax
  __int64 v11; // r14
  LARGE_INTEGER result; // rax

  v3 = 0LL;
  v5.QuadPart = 0LL;
  v6 = 0;
  v7.QuadPart = -1LL;
  while ( v6 < 0xA )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    InternalData = HalpTimerGetInternalData(HalpAuxiliaryCounter);
    v11 = guard_dispatch_icall_no_overrides(InternalData);
    result = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart);
    if ( result.QuadPart <= (unsigned __int64)HalpTimerClosestAuxiliaryQpcPair )
    {
      goto LABEL_4;
    }
    if ( v7.QuadPart > (unsigned __int64)result.QuadPart )
    {
      v3 = v11;
      v5 = PerformanceCounter;
    }
    ++v6;
    if ( v7.QuadPart <= (unsigned __int64)result.QuadPart )
    {
      result = v7;
    }
    v7 = result;
  }
  result = v7;
  v11 = v3;
  PerformanceCounter = v5;
LABEL_4:
  *a1 = PerformanceCounter;
  *a2 = v11;
  *a3 = result;
  return result;
}
