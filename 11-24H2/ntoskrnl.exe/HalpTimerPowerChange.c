/*
 * XREFs of HalpTimerPowerChange
 * Callers:
 *     HalpTimerPowerCriticalTransitionCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerClockPowerChange
 *     HalpTimerGetInternalData
 *     HalpTimerPerformanceCounterPowerChange
 *     HalpTimerRestartProfileInterrupt
 *     HalpTimerStallCounterPowerChange
 *     KeBugCheckEx
 */

void __fastcall HalpTimerPowerChange(ULONG_PTR BugCheckParameter3, char a2)
{
  __int64 InternalData; // rax

  if ( a2 )
  {
    *(_DWORD *)(BugCheckParameter3 + 184) &= ~0x80u;
  }
  else if ( (*(_DWORD *)(BugCheckParameter3 + 224) & 0x8000) != 0 )
  {
    KeBugCheckEx(0x5Cu, 0x113uLL, 0x20uLL, BugCheckParameter3, 0LL);
  }
  if ( BugCheckParameter3 == HalpClockTimer )
  {
    HalpTimerClockPowerChange(BugCheckParameter3, a2);
  }
  if ( BugCheckParameter3 == HalpPerformanceCounter || BugCheckParameter3 == HalpTimerSavedPerformanceCounter )
  {
    HalpTimerPerformanceCounterPowerChange(BugCheckParameter3, a2);
  }
  if ( BugCheckParameter3 == HalpStallCounter || BugCheckParameter3 == HalpSavedStallCounter )
  {
    HalpTimerStallCounterPowerChange(BugCheckParameter3, a2);
  }
  if ( BugCheckParameter3 != HalpProfileTimer )
  {
    if ( a2 )
    {
      return;
    }
    goto LABEL_20;
  }
  if ( !a2 )
  {
LABEL_20:
    *(_DWORD *)(BugCheckParameter3 + 184) |= 0x80u;
    return;
  }
  InternalData = HalpTimerGetInternalData(HalpProfileTimer);
  if ( (int)guard_dispatch_icall_no_overrides(InternalData) >= 0 )
  {
    if ( HalpProfilingActive )
    {
      HalpTimerRestartProfileInterrupt();
    }
  }
  else
  {
    *(_DWORD *)(BugCheckParameter3 + 184) = *(_DWORD *)(BugCheckParameter3 + 184) & 0xFFFFFFFC | 1;
  }
}
