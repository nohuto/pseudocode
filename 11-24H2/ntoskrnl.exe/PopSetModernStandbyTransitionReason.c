/*
 * XREFs of PopSetModernStandbyTransitionReason
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PopSetModernStandbyTransitionReason(char a1, int a2)
{
  ULONGLONG InterruptTimePrecise; // rsi
  KIRQL v5; // al
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+18h] BYREF

  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v5 = KeAcquireSpinLockRaiseToDpc(&PopModernStandbyTransitionInfo);
  if ( byte_140E0B848 != a1 )
  {
    byte_140E0B848 = a1;
    if ( a1 )
    {
      dword_140E0B84C = a2;
    }
    else
    {
      dword_140E0B850 = a2;
      qword_140E0B858 = InterruptTimePrecise;
    }
  }
  KeReleaseSpinLock(&PopModernStandbyTransitionInfo, v5);
}
