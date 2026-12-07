/*
 * XREFs of PopSetPowerActionWatchdogState
 * Callers:
 *     PopIssueActionRequest
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 *     KiSetTimerEx
 *     PopPowerActionWatchdog
 *     PopUpdatePowerActionWatchdogTimeouts
 */

void __fastcall PopSetPowerActionWatchdogState(int a1)
{
  KIRQL v2; // di
  int v3; // ecx

  if ( a1 < 3 )
  {
    if ( a1 == 1 )
    {
      PopUpdatePowerActionWatchdogTimeouts();
    }
    v2 = KeAcquireSpinLockRaiseToDpc(&qword_140F0C468);
    if ( dword_140F0C4F4 == a1 )
    {
      goto LABEL_16;
    }
    if ( dword_140F0C4F4 )
    {
      if ( !KeCancelTimer(&stru_140F0C4B0) )
      {
        PopPowerActionWatchdog(0LL, 0LL, 0LL, 0LL);
        goto LABEL_16;
      }
      qword_140F0C4F8 = 0LL;
      dword_140F0C4F4 = 0;
    }
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        v3 = PopPowerActionTransitioningWatchdogTimeout;
      }
      else
      {
        if ( a1 != 2 )
        {
          goto LABEL_16;
        }
        v3 = PopPowerActionResumingWatchdogTimeout;
      }
      if ( v3 )
      {
        qword_140F0C4F8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        dword_140F0C500 = v3;
        dword_140F0C4F4 = a1;
        KiSetTimerEx((__int64)&stru_140F0C4B0, -10000000LL * v3, 0, 0, (__int64)&dword_140F0C470);
      }
    }
LABEL_16:
    KeReleaseSpinLock(&qword_140F0C468, v2);
  }
}
