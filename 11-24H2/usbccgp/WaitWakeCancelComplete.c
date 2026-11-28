/*
 * XREFs of WaitWakeCancelComplete @ 0x1400029B0
 * Callers:
 *     <none>
 * Callees:
 *     CancelRemoteWakeNotificationIrp @ 0x14000213C (CancelRemoteWakeNotificationIrp.c)
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     CheckParentWaitWake @ 0x1400038FC (CheckParentWaitWake.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 */

void __fastcall WaitWakeCancelComplete(char *Csq, PIRP Irp)
{
  char *v2; // rdi
  void (__fastcall *v4)(_IO_CSQ *, _IRP *); // rsi
  int v5; // edx

  v2 = Csq - 32;
  v4 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 25);
  CheckParentWaitWake(v4);
  Irp->IoStatus.Status = -1073741536;
  if ( *((_BYTE *)v4 + 1370) )
  {
    CancelRemoteWakeNotificationIrp(v2, Irp);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qq(
        *((_QWORD *)v2 + 49),
        v5,
        3,
        10,
        (__int64)&WPP_c22e0bd291983066d7104eda50c0b1f9_Traceguids,
        *((_QWORD *)v2 + 28),
        (char)Irp);
    }
    IofCompleteRequest(Irp, 0);
    UsbcReleaseRemoveLock(v4, Irp);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v4 + 200), Irp, 0x20u);
  }
}
