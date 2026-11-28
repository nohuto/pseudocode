/*
 * XREFs of PdoIdleCancelComplete @ 0x140006CC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 */

void __fastcall PdoIdleCancelComplete(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  void (__fastcall *v4)(_IO_CSQ *, _IRP *); // rbp
  __int64 Pool2; // rax
  void *v6; // rsi

  v2 = Csq - 120;
  v4 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 14);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *((_QWORD *)v2 + 49),
      4u,
      7u,
      0xBu,
      (__int64)&WPP_c22e0bd291983066d7104eda50c0b1f9_Traceguids,
      *((_QWORD *)v2 + 28),
      Irp);
  if ( !v2[301] )
    goto LABEL_7;
  Pool2 = ExAllocatePool2(64LL, 24LL, 1130525525LL);
  v6 = (void *)Pool2;
  if ( !Pool2 )
    goto LABEL_7;
  *(_QWORD *)(Pool2 + 16) = Irp;
  *(_QWORD *)Pool2 = v2;
  *(_DWORD *)(Pool2 + 8) = -1073741536;
  if ( (int)AllocateWorker(v4, PdoIdleCancelCompleteWorker, Pool2) < 0 )
  {
    ExFreePoolWithTag(v6, 0x43627355u);
LABEL_7:
    Irp->IoStatus.Status = -1073741536;
    IofCompleteRequest(Irp, 0);
    UsbcReleaseRemoveLock((__int64)v4, (__int64)Irp);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v4 + 200), Irp, 0x20u);
  }
}
