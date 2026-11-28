/*
 * XREFs of CancelRemoteWakeNotificationIrp @ 0x14000213C
 * Callers:
 *     CompletePdoWaitWakeIrp @ 0x1400028A8 (CompletePdoWaitWakeIrp.c)
 *     WaitWakeCancelComplete @ 0x1400029B0 (WaitWakeCancelComplete.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1400035C8 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000C5B8 (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall CancelRemoteWakeNotificationIrp(_QWORD *a1, _IRP *a2)
{
  __int64 v2; // rbx
  KIRQL v5; // al
  int v6; // edx
  int v7; // edx

  v2 = a1[48];
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( *(_BYTE *)(v2 + 56) )
  {
    *(_QWORD *)(v2 + 48) = a2;
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_qq(
        a1[49],
        v6,
        3,
        73,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        a1[28],
        *(_QWORD *)(v2 + 40));
    }
    IoCancelIrp(*(PIRP *)(v2 + 40));
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qqd(
        a1[49],
        v7,
        3,
        74,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        (char)a2,
        a1[28],
        a2->IoStatus.Status);
    }
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a1[29], a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1[29] + 200LL), a2, 0x20u);
  }
}
