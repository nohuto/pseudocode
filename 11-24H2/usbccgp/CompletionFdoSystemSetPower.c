/*
 * XREFs of CompletionFdoSystemSetPower @ 0x14000C070
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x140002390 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qLL @ 0x140005610 (WPP_RECORDER_SF_qLL.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     FdoSendSetPowerRequest @ 0x1400068D0 (FdoSendSetPowerRequest.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 *     MapSystemStateToDeviceState @ 0x14000C3D4 (MapSystemStateToDeviceState.c)
 */

__int64 __fastcall CompletionFdoSystemSetPower(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  char v4; // r12
  unsigned int LowPart; // r15d
  POWER_STATE v8; // ebx
  int v9; // eax
  int Status; // r15d
  int v11; // eax
  KIRQL v12; // r14
  LONG StateEvent; // eax
  unsigned int v15; // ecx
  __int64 v16; // [rsp+30h] [rbp-28h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  if ( a2->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  if ( a2->IoStatus.Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a3 + 1376),
        2u,
        8u,
        0xFu,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        a2->IoStatus.Status);
    goto LABEL_24;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a3 + 1376),
        4u,
        3u,
        0x12u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        1,
        1);
    v11 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL, a3);
    if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v11;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a3 + 1376),
        2u,
        8u,
        0x13u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        v16);
    }
    Status = a2->IoStatus.Status;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
    if ( (*(_DWORD *)(a3 + 1236) & 1) != 0 )
    {
      StateEvent = KeReadStateEvent((PRKEVENT)(a3 + 312));
      v15 = *(_DWORD *)(a3 + 1236) & 0xFFFFFFFE;
      if ( StateEvent )
        v4 = 1;
      else
        v15 = *(_DWORD *)(a3 + 1236) & 0xFFFFFFFA | 4;
      *(_DWORD *)(a3 + 1236) = v15;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v12);
    if ( v4 )
      AllocateWorker(a3, (__int64)IdleTimerEnableWorker, 0LL);
    goto LABEL_20;
  }
  if ( LowPart != 2 && LowPart != 3 && LowPart != 4 && LowPart - 5 > 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(a3 + 1376),
        2u,
        8u,
        0x14u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        LowPart);
LABEL_24:
    Status = a2->IoStatus.Status;
LABEL_20:
    PoStartNextPowerIrp(a2);
    a2->IoStatus.Status = Status;
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a3, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
    return 3221225494LL;
  }
  v8.SystemState = MapSystemStateToDeviceState(a3, LowPart);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a3 + 1376),
      4u,
      3u,
      0x10u,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(a3 + 32),
      LowPart,
      v8.SystemState);
  v9 = FdoSendSetPowerRequest(v8, (void (__fastcall *)(__int64))CallbackFdoDeviceSetDx, a2, a3);
  Status = v9;
  if ( v9 != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v9;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a3 + 1376),
        2u,
        8u,
        0x11u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        v16);
    }
    goto LABEL_20;
  }
  return 3221225494LL;
}
