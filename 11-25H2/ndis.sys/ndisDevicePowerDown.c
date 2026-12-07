/*
 * XREFs of ?ndisDevicePowerDown@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIssueNetEventSetPowerEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyDevicePowerStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisDevicePowerDown(_QWORD *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v2; // rdi
  int v3; // r13d
  _IRP *v4; // r15
  int Status; // r14d
  int LowPart; // ebx
  __int64 v7; // rcx
  unsigned int v8; // eax
  _NDIS_IF_BLOCK *v9; // rax
  KIRQL v10; // dl
  __int64 v11; // rcx
  enum _DEVICE_POWER_STATE CurrentDevicePowerState; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int SetMiniportDeviceState; // r14d
  __int64 v16; // rcx
  struct _NDIS_MINIPORT_BLOCK *v17; // rdx
  unsigned __int8 v18; // al
  KIRQL v19; // dl
  signed __int32 InterlockedFlags; // eax
  signed __int32 v21; // ett
  _NDIS_IF_BLOCK *IfBlock; // rax
  _NDIS_IF_BLOCK *v23; // rcx
  LPGUID MessageGuid; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+38h] [rbp-D0h]
  __int64 v26; // [rsp+40h] [rbp-C8h]
  KIRQL NewIrql[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v28; // [rsp+5Ch] [rbp-ACh]
  char v29[160]; // [rsp+68h] [rbp-A0h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+108h] [rbp+0h] BYREF
  __int64 v31; // [rsp+178h] [rbp+70h] BYREF
  unsigned int ifOperStatusFlags; // [rsp+180h] [rbp+78h]

  NewIrql[0] = 0;
  v2 = (struct _NDIS_MINIPORT_BLOCK *)(a1 - 678);
  v3 = 0;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  v31 = 0LL;
  ifOperStatusFlags = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x52u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      v2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (mem::ReadNoFence<unsigned long,void>(&v2->Flags) & 0x80u) != 0LL )
  {
    v4 = 0LL;
    Status = 0;
    LowPart = 4;
  }
  else
  {
    v4 = (_IRP *)a1[4];
    Status = v4->IoStatus.Status;
    LowPart = v4->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  }
  a1[4] = 0LL;
  v28 = Status;
  if ( Status < 0 )
  {
    if ( !ndisIsMiniportStarted(v2) || v2->PnPDeviceState != NdisPnPDeviceStarted )
    {
      goto LABEL_59;
    }
    if ( (mem::ReadNoFence<unsigned long,void>(&v2->Flags) & 0x80u) != 0LL )
    {
      NT_ASSERT("0");
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x54u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        v2,
        v4->IoStatus.Status);
    }
    CurrentDevicePowerState = v2->CurrentDevicePowerState;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = v2->CurrentDevicePowerState;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x55u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        v2,
        v25);
    }
    NDIS_COUNT_POWER_TRANSITION(v2, v2->CurrentDevicePowerState);
    if ( (byte_140123101 & 8) != 0 )
    {
      LODWORD(v26) = v2->CurrentDevicePowerState;
      LODWORD(v25) = 1;
      LODWORD(MessageGuid) = v2->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        v13,
        &DevicePowerStateChange,
        &v2->InterfaceGuid,
        (__int64)&v2->InterfaceGuid,
        (__int64)MessageGuid,
        v2->NetLuid.Value,
        v25,
        v26);
    }
    if ( (v2->PnPFlags & 0x20) != 0 )
    {
      SetMiniportDeviceState = ndisQuerySetMiniportDeviceState(v2, CurrentDevicePowerState, -50265855, 1);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v26) = SetMiniportDeviceState;
        LODWORD(v25) = CurrentDevicePowerState;
        WPP_RECORDER_SF_qLL(
          WPP_GLOBAL_Control->AutoLogContext,
          v14,
          0xEu,
          0x56u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          v2,
          v25,
          v26);
      }
    }
    else
    {
      SetMiniportDeviceState = ndisPmInitializeMiniport(v2);
    }
    Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&v2->MiniportOwner);
    if ( SetMiniportDeviceState )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x58u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          v2);
      }
      if ( (byte_140123102 & 0x40) != 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          v16,
          &PowerDownFailedCannotReinitialize,
          &v2->InterfaceGuid,
          (__int64)&v2->InterfaceGuid,
          v2->IfIndex,
          v2->NetLuid.Value,
          SetMiniportDeviceState,
          1,
          0);
      }
      if ( ndisMReferenceIfBlock(v2, 0xFu) )
      {
        IfBlock = v2->IfBlock;
        v2->OperStatusFlags = 0;
        v2->OperStatus = NET_IF_OPER_STATUS_DOWN;
        if ( IfBlock->ifOperStatus != NET_IF_OPER_STATUS_DOWN )
        {
          IfBlock->ifOperStatus = NET_IF_OPER_STATUS_DOWN;
          v2->IfBlock->ifOperStatusFlags = 0;
          ndisNsiSyncMiniportOperStatusNotification(v2);
          v3 = 1;
        }
        ndisMDereferenceIfBlock(v2, 0xFu);
      }
      ndisMiniportFatalError(v2, 0x4Bu);
      if ( (mem::ReadNoFence<unsigned long,void>(&v2->Flags) & 0x80u) != 0LL )
      {
        v28 = -1073741823;
      }
      else
      {
        v4->IoStatus.Status = -1073741823;
      }
    }
    else
    {
      Ndis::BindEngine::BeginPolicyUpdates(&v2->BindEngine);
      if ( Ndis::BindState::SetPause(&v2->Bindings.Miniport, DatapathRunning, PauseReason_LowPower) )
      {
        memset(v29, 0, sizeof(v29));
        if ( (unsigned __int8)byte_140132DC3 >= 4u )
        {
          ndisGetBindLinkNameForTracing(v2, (struct NDIS_PNPTRACE_LOCALS *)v29);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v17,
              0x1Cu,
              0x57u,
              (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
              *(unsigned __int16 **)&v29[8],
              *(_QWORD *)v29);
          }
        }
      }
      Ndis::BindEngine::EndPolicyUpdates(&v2->BindEngine, v17);
      Ndis::BindEngine::ApplyBindChanges(&v2->BindEngine, RunSynchronous, 0);
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v2, NewIrql);
      ndisMRestoreOpenHandlers(v2, 4u);
      v18 = ndisIfSetInterfaceState(v2, 1, NewIrql[0]);
      v19 = NewIrql[0];
      v2->MiniportThread = 0LL;
      v3 = v18;
      KeReleaseSpinLock(&v2->Lock, v19);
      _m_prefetchw(&v2->InterlockedFlags);
      InterlockedFlags = v2->InterlockedFlags;
      do
      {
        v21 = InterlockedFlags;
        InterlockedFlags = _InterlockedCompareExchange(
                             (volatile signed __int32 *)&v2->InterlockedFlags,
                             InterlockedFlags,
                             InterlockedFlags);
      }
      while ( v21 != InterlockedFlags );
      if ( (InterlockedFlags & 0x10) != 0 )
      {
        ndisSetDeviceInterfaceState(v2, 1u);
        _InterlockedAnd((volatile signed __int32 *)&v2->InterlockedFlags, 0xFFFFFFEF);
      }
      ndisNotifyDevicePowerStateChange(v2, (enum _NDIS_DEVICE_POWER_STATE)CurrentDevicePowerState);
      ndisIssueNetEventSetPowerEvent(v2, CurrentDevicePowerState, 1);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x53u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        v2,
        LowPart);
    }
    NDIS_COUNT_POWER_TRANSITION(v2, LowPart);
    if ( (byte_140123101 & 8) != 0 )
    {
      LODWORD(v26) = LowPart;
      LODWORD(v25) = 1;
      LODWORD(MessageGuid) = v2->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        v7,
        &DevicePowerStateChange,
        &v2->InterfaceGuid,
        (__int64)&v2->InterfaceGuid,
        (__int64)MessageGuid,
        v2->NetLuid.Value,
        v25,
        v26);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v2, NewIrql);
    v8 = v2->OperStatusFlags & 0xFEFFFFFF;
    v2->OperStatus = NET_IF_OPER_STATUS_DORMANT;
    v2->OperStatusFlags = v8 | 8;
    if ( ndisMReferenceIfBlock(v2, 0xEu) )
    {
      v9 = v2->IfBlock;
      if ( v9->ifOperStatus != NET_IF_OPER_STATUS_DORMANT )
      {
        v9->ifOperStatus = NET_IF_OPER_STATUS_DORMANT;
        v3 = 1;
        v2->IfBlock->ifOperStatusFlags = v2->OperStatusFlags;
      }
      ndisMDereferenceIfBlock(v2, 0xEu);
    }
    v10 = NewIrql[0];
    v2->MiniportThread = 0LL;
    KeReleaseSpinLock(&v2->Lock, v10);
    if ( v3 )
    {
      ndisNsiSyncMiniportOperStatusNotification(v2);
    }
    v2->CurrentDevicePowerState = LowPart;
    if ( (mem::ReadNoFence<unsigned long,void>(&v2->Flags) & 0x80u) == 0LL )
    {
      PoSetPowerState(v2->DeviceObject, DevicePowerState, (POWER_STATE)LowPart);
    }
  }
  if ( v3 && ndisIsMiniportStarted(v2) && v2->PnPDeviceState == NdisPnPDeviceStarted )
  {
    v23 = v2->IfBlock;
    LODWORD(v31) = 786816;
    HIDWORD(v31) = v23->ifOperStatus;
    ifOperStatusFlags = v23->ifOperStatusFlags;
    StatusIndication.StatusBufferSize = 12;
    StatusIndication.StatusBuffer = &v31;
    StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
    StatusIndication.SourceHandle = v2;
    StatusIndication.StatusCode = 1073807395;
    NdisMIndicateStatusEx(v2, &StatusIndication);
  }
  Status = v28;
LABEL_59:
  v2->LastWakeReason = 65534;
  if ( (byte_140123103 & 4) != 0 )
  {
    LODWORD(v25) = Status;
    LODWORD(MessageGuid) = v2->IfIndex;
    McTemplateK0jqxd_EtwWriteTransfer(
      v11,
      &DevicePowerDownComplete,
      &v2->InterfaceGuid,
      (__int64)&v2->InterfaceGuid,
      (__int64)MessageGuid,
      v2->NetLuid.Value,
      v25);
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&v2->Flags) & 0x80u) == 0LL )
  {
    IofCompleteRequest(v4, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x59u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      v2);
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
}
