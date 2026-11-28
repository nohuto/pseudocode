/*
 * XREFs of CompleteFunctionIdleIrp @ 0x1400054A4
 * Callers:
 *     ProcessWakeNotificationWorker @ 0x140001CC0 (ProcessWakeNotificationWorker.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140003FE8 (DispatchPdoIdleNotificationRequest.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x140004410 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x14000E2FC (NotifyPdosOfSurprisePowerOn.c)
 *     PdoRemoveDevice @ 0x14002C61C (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 */

void __fastcall CompleteFunctionIdleIrp(char *PeekContext, int a2)
{
  __int64 v2; // rsi
  PIRP v4; // rax
  int v5; // edx
  _IRP *v6; // rbx

  v2 = *((_QWORD *)PeekContext + 29);
  v4 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 120), PeekContext);
  v6 = v4;
  if ( v4 )
  {
    v4->IoStatus.Status = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v2 + 1376),
        v5,
        7,
        33,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        (char)v4,
        a2);
    }
    IofCompleteRequest(v6, 0);
    UsbcReleaseRemoveLock(v2, v6);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v6, 0x20u);
  }
}
