/*
 * XREFs of IppTimerReschedule
 * Callers:
 *     IppTimeout
 *     IppTimerPowerStateChangeHandler
 *     IppTimerUpdateNextExpirationTick
 * Callees:
 *     McTemplateK0qqqqqiq_EtwWriteTransfer
 */

void __fastcall IppTimerReschedule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v4; // si
  char v5; // di

  LOBYTE(v3) = 0;
  v4 = a2;
  v5 = a1;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - (int)a1 <= 0 )
    {
      v3 = -1LL;
    }
    else
    {
      v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - 5000000LL * (unsigned int)IppTimerNextExpirationTick;
      if ( v3 > 0 )
      {
        v3 = -1LL;
      }
    }
    IppTimerLastSetDueTime = v3;
    IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v3, 0, &IppTimeoutDpc);
  }
  else if ( !IppTimerStopped )
  {
    IppTimerStopped = 1;
    KeCancelTimer(&IppTimer);
  }
  if ( (unk_1402339C7 & 1) != 0 )
  {
    LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
    McTemplateK0qqqqqiq_EtwWriteTransfer(a1, a2, a3, 0, a1, 0, v5, IppTimerNextExpirationTick, v3, v4);
  }
}
