/*
 * XREFs of CompletionForSuspendControlRequest @ 0x14000E560
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     ResumeIdleTimer @ 0x140004314 (ResumeIdleTimer.c)
 *     SetPdoIdle @ 0x140004AB8 (SetPdoIdle.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 */

__int64 __fastcall CompletionForSuspendControlRequest(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  _QWORD *v7; // rbx
  __int64 *v8; // r14
  _IRP *v9; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  char v11; // bp
  bool v12; // bl

  v3 = *(_QWORD *)(a3 + 384);
  v5 = *(_QWORD *)(a3 + 232);
  *(_BYTE *)(v3 + 58) = 0;
  *(_DWORD *)(v3 + 88) = a2->IoStatus.Status;
  v7 = (_QWORD *)(a3 + 224);
  v8 = (__int64 *)(a3 + 392);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qD(
      *v8,
      4u,
      3u,
      0x53u,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *v7,
      a2->IoStatus.Status);
  v9 = *(_IRP **)(v3 + 96);
  CurrentStackLocation = v9->Tail.Overlay.CurrentStackLocation;
  if ( a2->IoStatus.Status < 0 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *v8,
        2u,
        3u,
        0x54u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *v7,
        *(_QWORD *)(v3 + 40));
    IoCancelIrp(*(PIRP *)(v3 + 40));
  }
  IoReuseIrp(a2, 0);
  UsbcReleaseRemoveLock(v5, (__int64)SendSetFeatureControlRequestForFunctionSuspend);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), SendSetFeatureControlRequestForFunctionSuspend, 0x20u);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    v11 = 0;
    v12 = 0;
  }
  else
  {
    v11 = SetPdoIdle(v5, a3, 2, 1u, 1);
    v12 = CurrentStackLocation->Parameters.Create.EaLength - 2 <= 4;
  }
  *(_QWORD *)(v3 + 96) = 0LL;
  KeSetEvent((PRKEVENT)(a3 + 432), 0, 0);
  PoStartNextPowerIrp(v9);
  v9->IoStatus.Status = 0;
  IofCompleteRequest(v9, 0);
  UsbcReleaseRemoveLock(v5, (__int64)v9);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), v9, 0x20u);
  if ( v11 && !v12 )
    ResumeIdleTimer(v5);
  return 3221225494LL;
}
