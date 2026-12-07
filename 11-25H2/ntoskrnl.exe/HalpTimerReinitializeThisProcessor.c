/*
 * XREFs of HalpTimerReinitializeThisProcessor
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 *     HalpTimerSetProblemEx
 *     KeBugCheckEx
 */

ULONG_PTR *HalpTimerReinitializeThisProcessor()
{
  ULONG_PTR i; // rbx
  ULONG_PTR *result; // rax
  __int64 InternalData; // rax
  int v3; // r8d
  unsigned int v4; // r10d
  ULONG_PTR BugCheckParameter4; // r8

  for ( i = HalpRegisteredTimers; ; i = *(_QWORD *)i )
  {
    result = &HalpRegisteredTimers;
    if ( (ULONG_PTR *)i == &HalpRegisteredTimers )
    {
      break;
    }
    if ( (*(_DWORD *)(i + 224) & 1) != 0 && (*(_DWORD *)(i + 184) & 5) == 4 )
    {
      InternalData = HalpTimerGetInternalData(i);
      v3 = guard_dispatch_icall_no_overrides(InternalData);
      if ( v3 < 0 )
      {
        HalpTimerSetProblemEx(i, 15, v3, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0xC32u);
        KeBugCheckEx(v4 + 77, 0x110uLL, i, v4, BugCheckParameter4);
      }
    }
  }
  return result;
}
