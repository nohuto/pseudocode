/*
 * XREFs of UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1400016D8
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1400024D0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     UsbDevice_AddEventForEndpoints @ 0x14000215C (UsbDevice_AddEventForEndpoints.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x140019258 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

void __fastcall UsbDevice_EndpointsConfigureCompleteFromHcd(PIRP Irp, __int64 a2)
{
  int Status; // ecx
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // r13
  unsigned int v7; // ebp
  __int64 v8; // r13
  __int64 v9; // rsi
  KSPIN_LOCK *v10; // r12
  KIRQL v11; // al
  __int64 v12; // rcx
  _IRP *v13; // r14
  __int64 v14; // r15
  unsigned int *v15; // rsi
  unsigned int v16; // ecx
  int v17; // edx
  unsigned int v18; // r12d
  unsigned int *v19; // r14
  unsigned int *v20; // r15
  __int64 v21; // r13
  unsigned int v22; // ebp
  __int64 v23; // rax
  __int64 v24; // [rsp+80h] [rbp+8h]

  Status = Irp->IoStatus.Status;
  v4 = a2;
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        41,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        (char)Irp,
        Status);
    }
LABEL_18:
    IofCompleteRequest(Irp, 0);
    return;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 16),
         off_14002B8C0);
  v24 = v6;
  if ( *(_DWORD *)(v4 + 40) )
  {
    v7 = 0;
    v8 = *(_QWORD *)(v4 + 48);
    do
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(v8 + 8LL * v7),
             off_14002BA88);
      v10 = (KSPIN_LOCK *)(v9 + 768);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 768));
      v12 = *(_QWORD *)(v9 + 792);
      *(_BYTE *)(v9 + 776) = v11;
      *(_BYTE *)(v9 + 777) = 0;
      if ( v12 )
      {
        if ( _InterlockedExchange64((volatile __int64 *)(v12 + 104), 0LL) )
        {
          v13 = *(_IRP **)(v9 + 792);
          v14 = *(_QWORD *)(v9 + 800);
          *(_QWORD *)(v9 + 792) = 0LL;
          *(_QWORD *)(v9 + 800) = 0LL;
          v13->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
          KeReleaseSpinLock(v10, *(_BYTE *)(v9 + 776));
          if ( (_FILE_OBJECT *)(v14 + 80) == v13->Tail.Overlay.CurrentStackLocation->FileObject )
            *(_DWORD *)(v14 + 12) = -1412628480;
          *(_DWORD *)(v14 + 84) = 0;
          v13->IoStatus.Status = 0;
          v13->IoStatus.Information = 0LL;
          IofCompleteRequest(v13, 0);
          v11 = KeAcquireSpinLockRaiseToDpc(v10);
          *(_BYTE *)(v9 + 776) = v11;
        }
        else
        {
          v11 = *(_BYTE *)(v9 + 776);
        }
      }
      KeReleaseSpinLock(v10, v11);
      ++v7;
    }
    while ( v7 < *(_DWORD *)(v4 + 40) );
    v6 = v24;
  }
  v15 = (unsigned int *)(v4 + 24);
  v16 = *(_DWORD *)(v4 + 24);
  if ( !v16 )
  {
    Irp->IoStatus.Status = 0;
    Irp->IoStatus.Information = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        5,
        42,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        (char)Irp);
    }
    goto LABEL_18;
  }
  v17 = 0;
  v18 = 0;
  v19 = *(unsigned int **)(v4 + 88);
  v20 = (unsigned int *)(v4 + 24);
  if ( *(_DWORD *)(v4 + 84) )
  {
    v21 = *(_QWORD *)(v4 + 32);
    do
    {
      v22 = 0;
      if ( v16 )
      {
        do
        {
          v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v21 + 8LL * v22),
                  off_14002BA88);
          if ( *(unsigned __int8 *)(v23 + 758) == *((_WORD *)v19 + 2) )
            *(_BYTE *)(v23 + 777) = 1;
          v16 = *v15;
          ++v22;
        }
        while ( v22 < *v15 );
        v17 = 0;
      }
      ++v18;
      v19 = (unsigned int *)((char *)v19 + *v19);
    }
    while ( v18 < *(_DWORD *)(v4 + 84) );
    v6 = v24;
    v20 = (unsigned int *)(v4 + 24);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v17) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v17,
      5,
      43,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      (char)Irp);
  }
  *(_QWORD *)(v6 + 400) = Irp;
  *(_QWORD *)(v6 + 384) = UsbDevice_CompleteEndpointsConfigure;
  *(_DWORD *)(v6 + 392) = *v15;
  UsbDevice_AddEventForEndpoints(*(_QWORD *)(v4 + 32), *v20, 3957522560LL);
}
