/*
 * XREFs of PnpEnableWatchdog
 * Callers:
 *     PnpAllocateAndEnableEventWatchdog
 *     PnpCallAddDevice
 *     PnpCallDriverEntry
 *     PnpDelayedRemoveWorker
 *     PnpDeviceCompletionRequestCreate
 * Callees:
 *     PnpAllocateWatchdog
 *     PnpWatchdogTimerStart
 */

char *__fastcall PnpEnableWatchdog(int a1, __int64 a2, const UNICODE_STRING *a3)
{
  char *Watchdog; // rax
  char *v6; // rbx
  __int64 v7; // rcx

  Watchdog = PnpAllocateWatchdog(a3);
  v6 = Watchdog;
  if ( Watchdog )
  {
    *((_QWORD *)Watchdog + 3) = a2;
    *((_DWORD *)Watchdog + 4) = a1;
    v7 = *((_QWORD *)Watchdog + 1);
    *(_QWORD *)Watchdog = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PnpWatchdogTimerStart(v7);
  }
  return v6;
}
