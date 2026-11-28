/*
 * XREFs of CallbackFdoWaitWake @ 0x140002A90
 * Callers:
 *     <none>
 * Callees:
 *     CompleteAllPdoWaitWakeIrps @ 0x1400035C8 (CompleteAllPdoWaitWakeIrps.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x14001428C (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall CallbackFdoWaitWake(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char v6; // bl
  int v7; // eax
  int v8; // edx
  KIRQL v9; // bp
  int v10; // edx

  v6 = 1;
  if ( IoStatus->Status < 0 || *((_DWORD *)Context + 1) == 1 )
    goto LABEL_2;
  v7 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL);
  if ( v7 != 259 && v7 != -2147483631 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_q(
        *((_QWORD *)Context + 172),
        v8,
        8,
        27,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *((_QWORD *)Context + 4));
    }
    goto LABEL_2;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  if ( !KeReadStateEvent((PRKEVENT)Context + 13) )
  {
    *((_DWORD *)Context + 309) |= 8u;
    v6 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v9);
  if ( v6 )
  {
    if ( (int)AllocateWorker(Context, WaitWakeFinishCompletionWorker, 0LL) >= 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_q(
          *((_QWORD *)Context + 172),
          v10,
          3,
          26,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *((_QWORD *)Context + 4));
      }
      return;
    }
LABEL_2:
    if ( !*((_BYTE *)Context + 1370) || *((_DWORD *)Context + 144) == 2 )
      CompleteAllPdoWaitWakeIrps(Context);
    else
      FinishWaitWakeCompletionForFunctionSuspend(Context);
  }
}
