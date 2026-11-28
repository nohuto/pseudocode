/*
 * XREFs of CompletePdoWaitWakeIrp @ 0x1400028A8
 * Callers:
 *     ProcessWakeNotificationWorker @ 0x140001CC0 (ProcessWakeNotificationWorker.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x14000E2FC (NotifyPdosOfSurprisePowerOn.c)
 *     PdoRemoveDevice @ 0x14002C61C (PdoRemoveDevice.c)
 * Callees:
 *     CancelRemoteWakeNotificationIrp @ 0x14000213C (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1400038FC (CheckParentWaitWake.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qqqd @ 0x140014944 (WPP_RECORDER_SF_qqqd.c)
 */

PIRP __fastcall CompletePdoWaitWakeIrp(char *PeekContext, int a2)
{
  __int64 v2; // rsi
  PIRP result; // rax
  int v6; // edx
  int v7; // r8d
  _IRP *v8; // rbx

  v2 = *((_QWORD *)PeekContext + 29);
  result = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
  v8 = result;
  if ( result )
  {
    result->IoStatus.Status = a2;
    if ( *(_BYTE *)(v2 + 1370) )
    {
      CancelRemoteWakeNotificationIrp(PeekContext, result);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqqd(*(_QWORD *)(v2 + 1376), v6, v7, 21);
      IofCompleteRequest(v8, 0);
      UsbcReleaseRemoveLock(v2, v8);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v8, 0x20u);
    }
    return (PIRP)CheckParentWaitWake(*((PVOID *)PeekContext + 29));
  }
  return result;
}
