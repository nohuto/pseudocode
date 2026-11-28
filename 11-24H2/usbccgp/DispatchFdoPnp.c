/*
 * XREFs of DispatchFdoPnp @ 0x140028280
 * Callers:
 *     USBC_PnP @ 0x1400280B0 (USBC_PnP.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     ParentSetD0 @ 0x140004C78 (ParentSetD0.c)
 *     DisableIdleTimer @ 0x140004E90 (DisableIdleTimer.c)
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     UsbcForwardIrpWithCompletion @ 0x140007228 (UsbcForwardIrpWithCompletion.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qc @ 0x14000F214 (WPP_RECORDER_SF_qc.c)
 *     WPP_RECORDER_SF_qcqd @ 0x14000F304 (WPP_RECORDER_SF_qcqd.c)
 *     HandleFdoStop @ 0x140013434 (HandleFdoStop.c)
 *     HandleFdoDeviceUsageNotification @ 0x140023190 (HandleFdoDeviceUsageNotification.c)
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 *     UnregisterCompositeDevice @ 0x140027DD4 (UnregisterCompositeDevice.c)
 *     WaitForSignal @ 0x1400287C4 (WaitForSignal.c)
 *     QueryParentDeviceRelations @ 0x1400288E0 (QueryParentDeviceRelations.c)
 *     FdoRemoveDevice @ 0x14002988C (FdoRemoveDevice.c)
 */

__int64 __fastcall DispatchFdoPnp(__int64 a1, __int64 Irp, __int64 a3)
{
  _IO_STACK_LOCATION *v3; // r15
  unsigned int started; // ebx
  PIRP v5; // r14
  int MinorFunction; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v9; // rbx
  _DEVICE_OBJECT *v10; // rdi
  NTSTATUS v11; // eax
  int Status; // edx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // eax
  int v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  struct _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF

  v3 = *(_IO_STACK_LOCATION **)(Irp + 184);
  started = 0;
  v5 = (PIRP)Irp;
  MinorFunction = v3->MinorFunction;
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    if ( (_BYTE)MinorFunction == 7 )
    {
      if ( v3->Parameters.Read.Length )
        goto LABEL_2;
    }
    else if ( (_BYTE)MinorFunction == 9 )
    {
      goto LABEL_2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = *(_QWORD *)(a1 + 32);
      WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 1376), 4u, a3, 0xAu, v18);
    }
    LOBYTE(Irp) = 1;
    v17 = ParentSetD0(a1, Irp, 0LL, 0LL, 0LL);
    if ( v17 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v17;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0xBu,
        (__int64)&WPP_bd093e395ef938e88d523ad536264dc9_Traceguids,
        v19);
    }
  }
LABEL_2:
  if ( MinorFunction == 9 )
  {
    CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v9 = *(_DEVICE_OBJECT **)(a1 + 32);
    v10 = *(_DEVICE_OBJECT **)(a1 + 40);
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(g_RecorderLog, v9, v5, (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine, &Event);
    v11 = IofCallDriver(v10, v5);
    Status = v11;
    if ( v11 == 259 )
    {
      WaitForSignal(&Event);
    }
    else if ( v11 < 0 )
    {
      goto LABEL_6;
    }
    Status = v5->IoStatus.Status;
LABEL_6:
    started = Status;
    if ( Status >= 0 )
      *(_DWORD *)(v3->Parameters.WMI.ProviderId + 4) |= 0x200u;
LABEL_8:
    UsbcCompleteIrp(a1, Status, v5);
    goto LABEL_9;
  }
  if ( MinorFunction == 1 )
  {
LABEL_15:
    v5->IoStatus.Status = 0;
LABEL_16:
    started = UsbcForwardIrpWithCompletion(
                a1,
                *(_DEVICE_OBJECT **)(a1 + 40),
                v5,
                (__int64)USBC_PnpComplete,
                *(_QWORD *)(a1 + 32),
                a1);
  }
  else
  {
    switch ( MinorFunction )
    {
      case 0:
        started = StartParentFdo(a1, v5);
        break;
      case 2:
        started = FdoRemoveDevice(a1, v5);
        break;
      case 4:
        HandleFdoStop(a1, (__int64)v5);
        goto LABEL_16;
      case 5:
        *(_DWORD *)(a1 + 12) = 4;
        DisableIdleTimer(a1);
        CancelFdoIdleIrp(a1, 1);
        goto LABEL_15;
      case 6:
        if ( *(_DWORD *)(a1 + 12) == 4 )
          EnableIdleTimer(a1, 1);
        *(_DWORD *)(a1 + 12) = 2;
        goto LABEL_15;
      case 7:
        started = QueryParentDeviceRelations(a1, v5);
        break;
      case 22:
        HandleFdoDeviceUsageNotification(a1, v5);
        Status = 0;
        goto LABEL_8;
      case 23:
        if ( *(_BYTE *)(a1 + 1369) )
          UnregisterCompositeDevice(a1);
        goto LABEL_15;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 1376), 5u, a3, 0xCu, v18);
        goto LABEL_16;
    }
  }
LABEL_9:
  if ( (!(_BYTE)MinorFunction || MinorFunction == 2 || MinorFunction == 4 || (unsigned int)(MinorFunction - 5) < 2)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qcqd(*(_QWORD *)(a1 + 1376), v13, v14, v15, v18);
  }
  return started;
}
