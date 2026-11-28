/*
 * XREFs of CompletionFdoSystemQueryPower @ 0x14000BD60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x140005610 (WPP_RECORDER_SF_qLL.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 *     MapSystemStateToDeviceState @ 0x14000C2D4 (MapSystemStateToDeviceState.c)
 *     WPP_RECORDER_SF_qLd @ 0x140014850 (WPP_RECORDER_SF_qLd.c)
 */

__int64 __fastcall CompletionFdoSystemQueryPower(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STATUS_BLOCK *p_IoStatus; // rdi
  POWER_STATE v8; // ebx
  unsigned int LowPart; // r15d
  int v10; // eax
  NTSTATUS v11; // eax
  NTSTATUS Status; // ebx
  unsigned __int16 v14; // r9
  __int64 v15; // rax
  __int64 v16; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+30h] [rbp-28h]
  int v18; // [rsp+38h] [rbp-20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_IoStatus = &a2->IoStatus;
  if ( a2->IoStatus.Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qLd(*(_QWORD *)(a3 + 1376), (_DWORD)a2, a3, a4);
    goto LABEL_16;
  }
  v8.SystemState = PowerSystemWorking;
  if ( a2->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart != 1 )
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2
      || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 3
      || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4
      || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 5 <= 1 )
    {
      v10 = MapSystemStateToDeviceState(a3, LowPart);
      v8.SystemState = v10;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_10;
      v18 = v10;
      v14 = 42;
      v15 = *(_QWORD *)(a3 + 32);
      v17 = LowPart;
      goto LABEL_20;
    }
LABEL_16:
    Status = p_IoStatus->Status;
LABEL_17:
    p_IoStatus->Status = Status;
    PoStartNextPowerIrp(a2);
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a3, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
    return 3221225494LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = *(_QWORD *)(a3 + 32);
    v14 = 43;
    v18 = 1;
    v17 = 1;
LABEL_20:
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a3 + 1376),
      4u,
      3u,
      v14,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      v15,
      v17,
      v18);
  }
LABEL_10:
  v11 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a3 + 32), 3u, v8, CallbackFdoDeviceQueryPower, a2, 0LL);
  Status = v11;
  if ( v11 != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v11;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a3 + 1376),
        2u,
        8u,
        0x2Cu,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        v16);
    }
    p_IoStatus = &a2->IoStatus;
    goto LABEL_17;
  }
  return 3221225494LL;
}
