/*
 * XREFs of ProcessWakeNotificationWorker @ 0x140001CC0
 * Callers:
 *     <none>
 * Callees:
 *     CompletePdoWaitWakeIrp @ 0x1400028A8 (CompletePdoWaitWakeIrp.c)
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     SetPdoIdle @ 0x140004AB8 (SetPdoIdle.c)
 *     CompleteFunctionIdleIrp @ 0x1400054A4 (CompleteFunctionIdleIrp.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 */

void __fastcall ProcessWakeNotificationWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  KIRQL v5; // al
  int v6; // edx
  _IRP *v7; // rbp
  KIRQL v8; // r14
  struct _IO_REMOVE_LOCK *v9; // rbx
  int v10; // edx
  char v11; // [rsp+28h] [rbp-30h]

  v2 = Context[29];
  v3 = Context;
  v4 = Context[48];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v11 = Context[28];
    LOBYTE(Context) = 5;
    WPP_RECORDER_SF_q(v3[49], (_DWORD)Context, 3, 75, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, v11);
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v7 = *(_IRP **)(v4 + 48);
  v8 = v5;
  *(_BYTE *)(v4 + 56) = 0;
  if ( v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_qq(v3[49], v6, 3, 76, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, v3[28], (char)v7);
    }
    *(_QWORD *)(v4 + 48) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v8);
    IofCompleteRequest(v7, 0);
    UsbcReleaseRemoveLock(v2, v7);
    v9 = (struct _IO_REMOVE_LOCK *)(v2 + 200);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v7, 0x20u);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_q(v3[49], v10, 3, 77, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, v3[28]);
    }
    CompletePdoWaitWakeIrp(v3);
    CompleteFunctionIdleIrp(v3);
    SetPdoIdle(v2, (_DWORD)v3, 2, 0, 1);
    v9 = (struct _IO_REMOVE_LOCK *)(v2 + 200);
  }
  UsbcReleaseRemoveLock(v2, SendRemoteWakeNotificationIrp);
  IoReleaseRemoveLockEx(v9, SendRemoteWakeNotificationIrp, 0x20u);
}
