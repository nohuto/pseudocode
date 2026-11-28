/*
 * XREFs of IppTimerReschedule @ 0x140044B0C
 * Callers:
 *     IppTimeout @ 0x1400448D0 (IppTimeout.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 *     IppTimerPowerStateChangeHandler @ 0x140124B54 (IppTimerPowerStateChangeHandler.c)
 * Callees:
 *     McTemplateK0qqqqqiq_EtwWriteTransfer @ 0x14010F6F8 (McTemplateK0qqqqqiq_EtwWriteTransfer.c)
 */

void __fastcall IppTimerReschedule(int a1, char a2, int a3)
{
  __int64 v3; // rbx
  char v5; // di
  int LockArray_high; // ecx

  LOBYTE(v3) = 0;
  v5 = a1;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - a1 <= 0 )
    {
      v3 = -1LL;
    }
    else
    {
      v3 = MEMORY[0xFFFFF78000000008] - 5000000LL * (unsigned int)IppTimerNextExpirationTick;
      if ( v3 > 0 )
        v3 = -1LL;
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
  if ( (byte_1402338A7 & 1) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    McTemplateK0qqqqqiq_EtwWriteTransfer(
      LockArray_high,
      a2,
      a3,
      0,
      LockArray_high,
      0,
      v5,
      IppTimerNextExpirationTick,
      v3,
      a2);
  }
}
