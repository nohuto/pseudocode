/*
 * XREFs of ?ndisQueryPower@@_Y2PAGENPNP@@AJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPowerDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     ?ndisPowerIrpWorker@@YAXPEAX@Z
 * Callees:
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMPowerPolicy@@_Y2PAGENPNP@@AJPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@1PEAW4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 */

NTSTATUS __fastcall ndisQueryPower(PIRP Irp, struct _IO_STACK_LOCATION *a2, struct _NDIS_MINIPORT_BLOCK *a3)
{
  __int64 v6; // rdx
  __int64 Options; // rcx
  int v8; // r14d
  __int64 v9; // rcx
  int SetMiniportDeviceState; // eax
  __int64 v11; // rcx
  char v12; // di
  _IO_STACK_LOCATION *v13; // rax
  _IO_STACK_LOCATION *v14; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 RemlockSize; // [rsp+20h] [rbp-138h]
  __int64 v18; // [rsp+30h] [rbp-128h]
  __int64 v19; // [rsp+38h] [rbp-120h]
  enum _DEVICE_POWER_STATE v20[4]; // [rsp+50h] [rbp-108h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v21; // [rsp+60h] [rbp-F8h] BYREF

  v20[0] = PowerDeviceUnspecified;
  memset(&v21, 0, sizeof(v21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x26u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a3);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  Options = a2->Parameters.Create.Options;
  if ( (_DWORD)Options == 1 )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return IofCallDriver(a3->NextDeviceObject, Irp);
  }
  if ( (_DWORD)Options )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLL(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        0xEu,
        0x27u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a3,
        a2->Parameters.Create.Options,
        a2->Parameters.Read.ByteOffset.LowPart);
    }
    if ( (byte_140123102 & 0x40) != 0 )
    {
      LODWORD(v19) = a2->Parameters.Read.ByteOffset.LowPart;
      LODWORD(v18) = a2->Parameters.Create.Options;
      LODWORD(RemlockSize) = a3->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        Options,
        &InvalidSystemPowerState,
        &a3->InterfaceGuid,
        (__int64)&a3->InterfaceGuid,
        RemlockSize,
        a3->NetLuid.Value,
        v18,
        v19);
    }
    v8 = -1073741808;
  }
  else
  {
    v8 = ndisMPowerPolicy(
           a3,
           a2->Parameters.Power.State.SystemState,
           (enum _SYSTEM_POWER_STATE)((a2->Parameters.Read.Length >> 8) & 0xF),
           v20,
           1u);
    if ( !ndisIsMiniportStarted(a3) || a3->PnPDeviceState != NdisPnPDeviceStarted || v8 == -2147483633 )
    {
      Irp->IoStatus.Status = 0;
      IofCompleteRequest(Irp, 0);
      return 0;
    }
    if ( v8 >= 0 )
    {
      ndisInitializeNetPnPEvent(&v21, 0LL);
      v21.NetPnPEvent.NetEvent = NetEventQueryPower;
      v21.NetPnPEvent.Buffer = v20;
      v21.NetPnPEvent.BufferLength = 4;
      if ( (unsigned int)ndisDevicePnPEventNotifyFiltersAndAllTransports(a3, &v21)
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x29u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          a3);
      }
      if ( (a3->PnPFlags & 0x20) != 0 )
      {
        SetMiniportDeviceState = ndisQuerySetMiniportDeviceState(a3, v20[0], -50265854, 0);
        v12 = SetMiniportDeviceState;
        if ( SetMiniportDeviceState )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xEu,
              0x2Au,
              (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
              a3);
          }
          if ( (byte_140123101 & 8) != 0 )
          {
            McTemplateK0jqxddq_EtwWriteTransfer(
              v11,
              &QueryPowerFailed,
              &a3->InterfaceGuid,
              (__int64)&a3->InterfaceGuid,
              a3->IfIndex,
              a3->NetLuid.Value,
              v12,
              2,
              0);
          }
        }
      }
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      v13 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
      *(_OWORD *)&v13[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v13->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)&v13[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&v13->Parameters.ReadWriteConfig.Length;
      v13[-1].FileObject = v13->FileObject;
      v13[-1].Control = 0;
      a3->QueryPowerDeviceState = v20[0];
      a3->PendingQueryPowerIrp = Irp;
      IoAcquireRemoveLockEx(&a3->RemoveLock, Irp, File, 1u, 0x20u);
      v14 = Irp->Tail.Overlay.CurrentStackLocation;
      v14[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))ndisQueryPowerCompleteSystemState;
      v14[-1].Context = a3;
      v14[-1].Control = -32;
      IofCallDriver(a3->NextDeviceObject, Irp);
      v8 = 259;
      ndisDereferencePackage((PVOID *)&ndisPkgs);
      goto LABEL_13;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x28u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a3,
        a2->Parameters.Read.ByteOffset.LowPart);
    }
    if ( (byte_140123101 & 8) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        v9,
        &QueryPowerFailed,
        &a3->InterfaceGuid,
        (__int64)&a3->InterfaceGuid,
        a3->IfIndex,
        a3->NetLuid.Value,
        v8,
        1,
        a2->Parameters.Read.ByteOffset.LowPart);
    }
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  Irp->IoStatus.Status = v8;
  IofCompleteRequest(Irp, 0);
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = v8;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x2Bu,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a3,
      v18);
  }
  return v8;
}
