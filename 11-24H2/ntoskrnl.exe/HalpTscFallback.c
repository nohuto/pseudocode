/*
 * XREFs of HalpTscFallback
 * Callers:
 *     <none>
 * Callees:
 *     HalCalibratePerformanceCounter
 *     HalpDisableInterrupts
 *     HalpTimerCalculateMaximumAllowableDrift
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     RtlSetSystemGlobalData
 */

__int64 __fastcall HalpTscFallback(ULONG_PTR Argument)
{
  bool v2; // di
  LARGE_INTEGER v3; // rdx
  LARGE_INTEGER v4; // rcx
  LARGE_INTEGER v5; // r8
  LARGE_INTEGER v6; // r9
  __int64 result; // rax
  signed __int32 v8[8]; // [rsp+0h] [rbp-38h] BYREF
  char Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = 0;
  v2 = HalpDisableInterrupts();
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Argument, 0xFFFFFFFF) == 1 )
  {
    *(LARGE_INTEGER *)(Argument + 8) = KeQueryPerformanceCounter(0LL);
    if ( !HalpFallbackPerformanceCounter )
    {
      KeBugCheckEx(
        0x5Cu,
        0x1000uLL,
        HalpPerformanceCounter,
        (ULONG_PTR)&HalpRegisteredTimers,
        (unsigned int)HalpRegisteredTimerCount);
    }
    HalpPerformanceCounter = HalpFallbackPerformanceCounter;
    if ( HalpAlwaysOnCounter )
    {
      HalpTimerMaximumAllowableDrift = HalpTimerCalculateMaximumAllowableDrift(
                                         v4.QuadPart,
                                         v3.QuadPart,
                                         v5.QuadPart,
                                         v6.QuadPart);
    }
    RtlSetSystemGlobalData(GlobalDataIdQpcBypassEnabled, &Buffer, 1u);
    _InterlockedDecrement((volatile signed __int32 *)Argument);
  }
  else
  {
    do
    {
      _mm_pause();
    }
    while ( *(_DWORD *)Argument != -1 );
    _InterlockedOr(v8, 0);
  }
  result = HalCalibratePerformanceCounter((volatile signed __int32 *)(Argument + 4), *(_QWORD *)(Argument + 8));
  if ( v2 )
  {
    _enable();
  }
  return result;
}
