/*
 * XREFs of PnpDisableWatchdog
 * Callers:
 *     PnpCallAddDevice
 *     PnpCallDriverEntry
 *     PnpDelayedRemoveWorker
 *     PnpDeviceCompletionRequestDestroyWorkItem
 *     PnpDisableAndFreeEventWatchdog
 * Callees:
 *     ExFreePoolWithTag
 *     PnpRecordBlackbox
 *     PnpWatchdogEtwWrite
 *     PnpWatchdogTimerPause
 *     WdtpCancelTimer
 */

void __fastcall PnpDisableWatchdog(__int64 a1)
{
  void *v2; // rbx

  PnpWatchdogTimerPause(*(_QWORD *)(a1 + 8));
  PnpRecordBlackbox(0LL, *(_DWORD *)(a1 + 16));
  if ( *(_BYTE *)(a1 + 32) )
  {
    PnpWatchdogEtwWrite(a1, 1);
    if ( !*(_BYTE *)(a1 + 33) )
    {
      PnpWatchdogEtwWrite(a1, 3);
    }
  }
  v2 = *(void **)(a1 + 8);
  WdtpCancelTimer((__int64)v2, 1);
  ExFreePoolWithTag(v2, 'TdWP');
}
