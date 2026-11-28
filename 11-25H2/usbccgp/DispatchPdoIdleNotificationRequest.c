/*
 * XREFs of DispatchPdoIdleNotificationRequest @ 0x140003FE8
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x140007AC0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x14000424C (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     ResumeIdleTimer @ 0x140004314 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1400054A4 (CompleteFunctionIdleIrp.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000C5B8 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqD @ 0x14000F20C (WPP_RECORDER_SF_qqD_ea_14000F20C.c)
 */

__int64 __fastcall DispatchPdoIdleNotificationRequest(char *PeekContext, PIRP Irp, int a3, int a4)
{
  __int64 v4; // rbp
  __int64 *v7; // r14
  _QWORD *v8; // r15
  void *v9; // rdx
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rcx
  KIRQL v11; // dl
  unsigned int v12; // ebx
  int v14; // edx
  int v15; // [rsp+20h] [rbp-48h]

  v4 = *((_QWORD *)PeekContext + 29);
  v7 = (__int64 *)(v4 + 1376);
  v8 = PeekContext + 224;
  v9 = &WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(*v7, 4u, 7u, 0x17u, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
    v9 = &WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids;
  }
  Parameters = Irp->Tail.Overlay.CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !Parameters )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(*v7, 4u, 7u, 0x18u, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
    goto LABEL_13;
  }
  if ( !*(_QWORD *)&Parameters->NamedPipeType )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(*v7, 4u, 7u, 0x19u, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
LABEL_13:
    v12 = -1073741224;
    goto LABEL_21;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 696));
  if ( *((char **)PeekContext + 23) != PeekContext + 184 || PeekContext[118] )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v11);
    v12 = -2147483631;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_15:
      UsbcCompleteIrp(v4, v12, Irp);
      return v12;
    }
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_qqd(*v7, v14, 7, 26, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids, *v8, (char)Irp, 17);
LABEL_21:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqD(
        *(_QWORD *)(v4 + 1376),
        (_DWORD)v9,
        a3,
        a4,
        v15,
        *((_QWORD *)PeekContext + 28),
        (char)Irp,
        v12);
    goto LABEL_15;
  }
  PeekContext[118] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v11);
  if ( *(_BYTE *)(v4 + 1370) )
  {
    v12 = QueueIdleCallbackWorkItemForFunctionSuspend(PeekContext, v4, Irp);
  }
  else
  {
    IoCsqInsertIrp((PIO_CSQ)(PeekContext + 120), Irp, 0LL);
    v12 = 259;
    if ( (int)ResumeIdleTimer(v4) >= 0 )
      return v12;
    CompleteFunctionIdleIrp(PeekContext);
  }
  if ( v12 != 259 )
    goto LABEL_21;
  return v12;
}
