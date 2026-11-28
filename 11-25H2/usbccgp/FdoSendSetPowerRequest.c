/*
 * XREFs of FdoSendSetPowerRequest @ 0x1400068D0
 * Callers:
 *     CallbackFdoWaitWake @ 0x140002A90 (CallbackFdoWaitWake.c)
 *     ParentIdleNotificationCallback @ 0x140002C30 (ParentIdleNotificationCallback.c)
 *     ParentSetD0 @ 0x140004C78 (ParentSetD0.c)
 *     ParentIdleNotificationRequestComplete @ 0x1400064C0 (ParentIdleNotificationRequestComplete.c)
 *     CompletionFdoSystemSetPower @ 0x14000BF70 (CompletionFdoSystemSetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140005850 (UnblockWorkBlockedOnPendingParentD0.c)
 *     AllocateWorkerIfNeeded @ 0x140005CBC (AllocateWorkerIfNeeded.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     UsbcAcquireRemoveLock @ 0x140007120 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 */

__int64 __fastcall FdoSendSetPowerRequest(
        POWER_STATE PowerState,
        void (__fastcall *CompletionFunction)(__int64 a1),
        void *a3,
        __int64 a4)
{
  char v4; // r13
  NTSTATUS v8; // eax
  int v9; // edx
  unsigned __int32 v10; // r14d
  KSPIN_LOCK *v12; // r14
  KIRQL v13; // al
  KIRQL v14; // r15

  v4 = 0;
  if ( PowerState.SystemState != PowerSystemWorking )
  {
LABEL_2:
    v8 = PoRequestPowerIrp(
           *(PDEVICE_OBJECT *)(a4 + 32),
           2u,
           PowerState,
           (PREQUEST_POWER_COMPLETE)CompletionFunction,
           a3,
           0LL);
    v10 = v8;
    if ( v8 != 259 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a4 + 1376),
          v9,
          8,
          72,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *(_QWORD *)(a4 + 32),
          v8);
      }
      if ( PowerState.SystemState == PowerSystemWorking
        && (int)AllocateWorkerIfNeeded(a4, (void (__fastcall *)(__int64, _QWORD))UnblockWorkBlockedOnPendingParentD0) < 0 )
      {
        UnblockWorkBlockedOnPendingParentD0((char *)a4);
      }
      if ( v4 )
      {
        UsbcReleaseRemoveLock(a4, (__int64)gSetD0Tag);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 200), gSetD0Tag, 0x20u);
      }
    }
    return v10;
  }
  v12 = (KSPIN_LOCK *)(a4 + 344);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a4 + 344));
  v14 = v13;
  if ( !*(_DWORD *)(a4 + 336) )
  {
    *(_DWORD *)(a4 + 336) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a4 + 1376),
        4u,
        3u,
        0x47u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a4 + 32));
    KeResetEvent((PRKEVENT)(a4 + 312));
    *(_BYTE *)(a4 + 352) = 1;
    KeReleaseSpinLock(v12, v14);
    if ( !CompletionFunction )
    {
      UsbcAcquireRemoveLock(a4, 1601662800LL, gSetD0Tag);
      CompletionFunction = CallbackFdoDeviceSetD0;
      v4 = 1;
    }
    goto LABEL_2;
  }
  KeReleaseSpinLock(v12, v13);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a4 + 1376),
      4u,
      3u,
      0x46u,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(a4 + 32));
  return 2147483665LL;
}
