/*
 * XREFs of ?ndisSetDevicePower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@W4_DEVICE_POWER_STATE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSetPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?Acquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?ndisCancelWakeUpDpcTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmHaltMiniport@@_Y2PAGENPNP@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPrepForLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSetPowerResume@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetPowerSuspend@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWaitForResetCompletion@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_LqZ
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qLL
 */

NTSTATUS __fastcall ndisSetDevicePower(
        PIRP Irp,
        struct _IO_STACK_LOCATION *a2,
        __int64 a3,
        struct _NDIS_MINIPORT_BLOCK *a4)
{
  enum _DEVICE_POWER_STATE v5; // edi
  struct _NDIS_SELECTIVE_SUSPEND *v8; // r14
  __int64 v9; // rcx
  int SetMiniportDeviceState; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebp
  _IO_STACK_LOCATION *v14; // rax
  _IO_STACK_LOCATION *v15; // rax
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v19; // rax
  KIRQL v20; // al
  struct _IO_STACK_LOCATION *v21; // rdx
  KIRQL v22; // al
  unsigned int InterlockedFlags; // eax
  unsigned int v24; // ett
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+30h] [rbp-38h]
  __int64 v27; // [rsp+38h] [rbp-30h]

  v5 = (int)a3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      a3,
      0x64u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a3,
      (char)a4,
      &a4->pAdapterInstanceName->Length);
  }
  if ( (byte_140120101 & 8) != 0 )
  {
    LODWORD(v27) = v5;
    LODWORD(v26) = 1;
    LODWORD(MessageGuid) = a4->IfIndex;
    McTemplateK0jqxqq_EtwWriteTransfer(
      (__int64)Irp,
      &MiniportPowerDeviceState,
      &a4->InterfaceGuid,
      (__int64)&a4->InterfaceGuid,
      (__int64)MessageGuid,
      a4->NetLuid.Value,
      v26,
      v27);
  }
  if ( v5 != PowerDeviceD3 )
  {
    if ( v5 == PowerDeviceD0 )
    {
      if ( a4->AoAc )
      {
        *((_QWORD *)a4->AoAc + 137) = KeQueryUnbiasedInterruptTime();
      }
      _m_prefetchw(&a4->InterlockedFlags);
      if ( (_InterlockedAnd((volatile signed __int32 *)&a4->InterlockedFlags, 0xFFFFFFFD) & 2) != 0 )
      {
        SelectiveSuspend = a4->SelectiveSuspend;
        if ( SelectiveSuspend )
        {
          v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4->SelectiveSuspend);
          if ( (*((_DWORD *)SelectiveSuspend + 126) & 0x120) == 0x20 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v20);
            return ndisSetPowerResume(Irp, v21, a4);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v20);
        }
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
        CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
        CurrentStackLocation[-1].Control = 0;
        v19 = Irp->Tail.Overlay.CurrentStackLocation;
        v19[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))ndisSetDevicePowerOnComplete;
        v19[-1].Context = a4;
        v19[-1].Control = -32;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x65u,
            (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
            a4);
        }
        Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        IofCallDriver(a4->NextDeviceObject, Irp);
        return STATUS_PENDING;
      }
LABEL_25:
      _InterlockedOr((volatile signed __int32 *)&a4->InterlockedFlags, 8u);
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      Irp->IoStatus.Status = 0;
      return IofCallDriver(a4->NextDeviceObject, Irp);
    }
    if ( (unsigned int)(v5 - 2) >= 2 )
    {
      Irp->IoStatus.Status = -1073741811;
      IofCompleteRequest(Irp, 0);
      return STATUS_INVALID_PARAMETER;
    }
  }
  _m_prefetchw(&a4->InterlockedFlags);
  if ( (_InterlockedAnd((volatile signed __int32 *)&a4->InterlockedFlags, 0xFFFFFFFB) & 4) == 0 )
  {
    goto LABEL_25;
  }
  v8 = a4->SelectiveSuspend;
  if ( v8 )
  {
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4->SelectiveSuspend);
    if ( (*((_DWORD *)v8 + 126) & 0x108) == 8 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v8, v22);
      return ndisSetPowerSuspend(Irp, a2, a4);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v22);
  }
  if ( !ndisIsMiniportStarted(a4) || a4->PnPDeviceState != NdisPnPDeviceStarted )
  {
    goto LABEL_18;
  }
  if ( (a4->PnPFlags & 0x800) == 0 )
  {
    KeClearEvent(&a4->OpenReadyEvent.Event);
    ndisPrepForLowPower(a4, v5);
  }
  if ( (a4->PnPFlags & 0x20) == 0 )
  {
    if ( (a4->DriverHandle->Flags & 1) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x68u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          a4);
      }
      if ( (byte_140120103 & 4) != 0 )
      {
        LODWORD(v26) = 65537;
        LODWORD(MessageGuid) = a4->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          v9,
          &PowerHaltMiniport,
          &a4->InterfaceGuid,
          (__int64)&a4->InterfaceGuid,
          (__int64)MessageGuid,
          a4->NetLuid.Value,
          v26);
      }
      if ( (a4->PnPFlags & 0x100) == 0 )
      {
        Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&a4->MiniportOwner);
        ndisPmHaltMiniport(a4);
        Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Acquire((__int64)&a4->MiniportOwner, 1);
      }
    }
    goto LABEL_18;
  }
  ndisCancelWakeUpDpcTimer(a4);
  ndisWaitForResetCompletion(a4);
  if ( (a4->PnPFlags & 0x800) != 0 )
  {
    ndisSetDeviceInterfaceState(a4, 0);
    _InterlockedOr((volatile signed __int32 *)&a4->InterlockedFlags, 0x10u);
  }
  SetMiniportDeviceState = ndisQuerySetMiniportDeviceState(a4, v5, -50265855, 1);
  v13 = SetMiniportDeviceState;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v27) = SetMiniportDeviceState;
    LODWORD(v26) = v5;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      0xEu,
      0x66u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a4,
      v26,
      v27);
  }
  if ( !v13 )
  {
LABEL_18:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x69u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a4);
    }
    v14 = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v14[-1].MajorFunction = *(_OWORD *)&v14->MajorFunction;
    *(_OWORD *)&v14[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v14->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)&v14[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&v14->Parameters.ReadWriteConfig.Length;
    v14[-1].FileObject = v14->FileObject;
    v14[-1].Control = 0;
    v15 = Irp->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))ndisSetDevicePowerDownComplete;
    v15[-1].Context = a4;
    v15[-1].Control = -32;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    IofCallDriver(a4->NextDeviceObject, Irp);
    return STATUS_PENDING;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      0x67u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a4);
  }
  if ( (byte_140120103 & 0x40) != 0 )
  {
    McTemplateK0jqxddq_EtwWriteTransfer(
      v12,
      &PowerDownFailed,
      &a4->InterfaceGuid,
      (__int64)&a4->InterfaceGuid,
      a4->IfIndex,
      a4->NetLuid.Value,
      v13,
      1,
      0);
  }
  Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&a4->MiniportOwner);
  _m_prefetchw(&a4->InterlockedFlags);
  InterlockedFlags = a4->InterlockedFlags;
  do
  {
    v24 = InterlockedFlags;
    InterlockedFlags = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&a4->InterlockedFlags,
                         InterlockedFlags,
                         InterlockedFlags);
  }
  while ( v24 != InterlockedFlags );
  if ( (InterlockedFlags & 0x10) != 0 )
  {
    ndisSetDeviceInterfaceState(a4, 1u);
    _InterlockedAnd((volatile signed __int32 *)&a4->InterlockedFlags, 0xFFFFFFEF);
  }
  Irp->IoStatus.Status = v13;
  IofCompleteRequest(Irp, 0);
  return v13;
}
