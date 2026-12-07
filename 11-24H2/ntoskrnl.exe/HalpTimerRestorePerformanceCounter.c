/*
 * XREFs of HalpTimerRestorePerformanceCounter
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerCalibratePerformanceCounter
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 */

LARGE_INTEGER HalpTimerRestorePerformanceCounter()
{
  __int64 v0; // rdi
  unsigned int Number; // esi
  ULONG_PTR v2; // rbx
  __int64 v3; // rcx
  int v4; // eax
  LARGE_INTEGER result; // rax
  ULONG_PTR BugCheckParameter2[3]; // [rsp+30h] [rbp-18h]

  v0 = 0LL;
  Number = KeGetPcr()->Prcb.Number;
  BugCheckParameter2[0] = HalpPerformanceCounter;
  BugCheckParameter2[1] = HalpAlwaysOnCounter;
  while ( (unsigned int)v0 < 2 )
  {
    v2 = BugCheckParameter2[v0];
    if ( v2 )
    {
      if ( (*(_DWORD *)(v2 + 224) & 0x10000) != 0 )
      {
        v3 = *(_QWORD *)(v2 + 72) + *(_DWORD *)(v2 + 80) * KeGetPcr()->Prcb.Number;
      }
      else
      {
        v3 = *(_QWORD *)(v2 + 72);
      }
      v4 = guard_dispatch_icall_no_overrides(v3);
      if ( v4 < 0 )
      {
        *(_DWORD *)(v2 + 256) = v4;
        *(_QWORD *)(v2 + 264) = "minkernel\\hals\\lib\\timers\\common\\timer.c";
        HalpTimerLastProblem = 15;
        *(_DWORD *)(v2 + 252) = 15;
        *(_DWORD *)(v2 + 272) = 2272;
        KeBugCheckEx(0x5Cu, 0x110uLL, v2, 0xFuLL, v4);
      }
      if ( *(_DWORD *)(v2 + 228) != 5 && !Number )
      {
        HalpTimerCalibratePerformanceCounter(v2, *(_QWORD *)(v2 + 16));
      }
    }
    v0 = (unsigned int)(v0 + 1);
  }
  result = KeQueryPerformanceCounter(0LL);
  HalpTimerEarliestQpcAllowedToConvert = result.QuadPart;
  return result;
}
