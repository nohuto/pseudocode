/*
 * XREFs of ?ndisPnPPortActivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     NdisMNetPnPEvent
 * Callees:
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFindPortByPortNumber@@YAPEAU_NDIS_PORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisRollbackPortActivation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PORT@@1@Z
 *     __security_check_cookie
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisPnPPortActivation(struct _NDIS_MINIPORT_BLOCK *a1, struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  unsigned int v4; // ebx
  int v5; // r12d
  KIRQL v6; // bp
  struct _NDIS_PORT *Buffer; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int PortNumber; // edx
  struct _NDIS_PORT_BLOCK *PortByPortNumber; // rax
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-118h]
  __int64 v18; // [rsp+30h] [rbp-108h]
  __int64 v19; // [rsp+38h] [rbp-100h]
  struct _NET_PNP_EVENT_NOTIFICATION v20; // [rsp+40h] [rbp-F8h] BYREF

  v4 = 0;
  v5 = 0;
  memset(&v20, 0, sizeof(v20));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0xEu,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1);
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  Buffer = (struct _NDIS_PORT *)a2->NetPnPEvent.Buffer;
  if ( !Buffer )
  {
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v6);
    v4 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x17u,
        0xFu,
        (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
        a1);
    }
    if ( (byte_140120103 & 0x20) == 0 )
    {
      goto LABEL_55;
    }
    LODWORD(v19) = 0;
    LODWORD(v18) = 0;
    goto LABEL_8;
  }
  if ( (a1->PnPFlags & 0x80u) != 0 && !Buffer->PortCharacteristics.PortNumber )
  {
    if ( Buffer->Next )
    {
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v6);
      v4 = -1071448019;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x10u,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1);
      }
      if ( (byte_140120103 & 0x20) == 0 )
      {
        goto LABEL_55;
      }
      LODWORD(v19) = 0;
      LODWORD(v18) = 1;
    }
    else
    {
      if ( (a1->Flags & 0x10000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x10000u);
        if ( (Buffer->PortCharacteristics.Flags & 1) == 0 )
        {
          a1->DefaultPortSendControlState = Buffer->PortCharacteristics.SendControlState;
          a1->DefaultPortRcvControlState = Buffer->PortCharacteristics.RcvControlState;
          a1->DefaultPortSendAuthorizationState = Buffer->PortCharacteristics.SendAuthorizationState;
          a1->DefaultPortRcvAuthorizationState = Buffer->PortCharacteristics.RcvAuthorizationState;
        }
        ndisIfSetInterfaceState(a1, 1, v6);
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(&a1->Lock, v6);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x17u,
            0x12u,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1);
        }
        if ( byte_140120101 < 0 )
        {
          LODWORD(v18) = 65537;
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxd_EtwWriteTransfer(
            v9,
            &DefaultPortActivated,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v18);
        }
        ndisMSetMiniportReadyForBinding(a1, 1, 0x8000u, RunAsynchronous);
        goto LABEL_55;
      }
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v6);
      v4 = -1071448018;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x11u,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1);
      }
      if ( (byte_140120103 & 0x20) == 0 )
      {
        goto LABEL_55;
      }
      LODWORD(v19) = 0;
      LODWORD(v18) = 2;
    }
LABEL_8:
    LODWORD(MessageGuid) = a1->IfIndex;
    McTemplateK0jqxqq_EtwWriteTransfer(
      v8,
      &PnPPortActivationFailed,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      (__int64)MessageGuid,
      a1->NetLuid.Value,
      v18,
      v19);
    goto LABEL_55;
  }
  while ( 1 )
  {
    if ( !Buffer )
    {
      goto LABEL_53;
    }
    PortNumber = Buffer->PortCharacteristics.PortNumber;
    if ( !PortNumber )
    {
      v4 = -1071448019;
      ndisRollbackPortActivation(a1, (struct _NDIS_PORT *)a2->NetPnPEvent.Buffer, Buffer);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x13u,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1);
      }
      if ( (byte_140120103 & 0x20) != 0 )
      {
        LODWORD(v19) = 0;
        LODWORD(v18) = 1;
        LODWORD(MessageGuid) = a1->IfIndex;
        McTemplateK0jqxqq_EtwWriteTransfer(
          v15,
          &PnPPortActivationFailed,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          (__int64)MessageGuid,
          a1->NetLuid.Value,
          v18,
          v19);
      }
      goto LABEL_51;
    }
    PortByPortNumber = ndisFindPortByPortNumber(a1, PortNumber);
    v13 = (__int64)PortByPortNumber;
    if ( !PortByPortNumber )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v18) = v12;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x14u,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1,
          v18);
      }
      if ( (byte_140120103 & 0x20) != 0 )
      {
        LODWORD(v19) = Buffer->PortCharacteristics.PortNumber;
        LODWORD(v18) = 3;
        LODWORD(MessageGuid) = a1->IfIndex;
        McTemplateK0jqxqq_EtwWriteTransfer(
          v13,
          &PnPPortActivationFailed,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          (__int64)MessageGuid,
          a1->NetLuid.Value,
          v18,
          v19);
      }
      v4 = -1071448019;
      ndisRollbackPortActivation(a1, (struct _NDIS_PORT *)a2->NetPnPEvent.Buffer, Buffer);
LABEL_51:
      a1->MiniportThread = 0LL;
      goto LABEL_52;
    }
    if ( PortByPortNumber->PortPnPState != NdisPortPnPStateAllocated )
    {
      break;
    }
    ++a1->NumberOfActivePorts;
    PortByPortNumber->PrevPortPnPState = PortByPortNumber->PortPnPState;
    Buffer->NdisReserved = PortByPortNumber;
    PortByPortNumber->PortPnPState = NdisPortPnPStateActivated;
    *(_OWORD *)&PortByPortNumber->PortCharacteristics.Header.Type = *(_OWORD *)&Buffer->PortCharacteristics.Header.Type;
    *(_OWORD *)&PortByPortNumber->PortCharacteristics.MediaConnectState = *(_OWORD *)&Buffer->PortCharacteristics.MediaConnectState;
    *(_OWORD *)&PortByPortNumber->PortCharacteristics.RcvLinkSpeed = *(_OWORD *)&Buffer->PortCharacteristics.RcvLinkSpeed;
    *(_OWORD *)&PortByPortNumber->PortCharacteristics.RcvControlState = *(_OWORD *)&Buffer->PortCharacteristics.RcvControlState;
    if ( (Buffer->PortCharacteristics.Flags & 1) != 0 )
    {
      PortByPortNumber->PortCharacteristics.SendControlState = a1->DefaultSendControlState;
      PortByPortNumber->PortCharacteristics.RcvControlState = a1->DefaultRcvControlState;
      PortByPortNumber->PortCharacteristics.SendAuthorizationState = a1->DefaultSendAuthorizationState;
      PortByPortNumber->PortCharacteristics.RcvAuthorizationState = a1->DefaultRcvAuthorizationState;
    }
    ++v5;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v18) = Buffer->PortCharacteristics.PortNumber;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x17u,
        0x16u,
        (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
        a1,
        v18);
    }
    Buffer = Buffer->Next;
  }
  v4 = -1071448018;
  ndisRollbackPortActivation(a1, (struct _NDIS_PORT *)a2->NetPnPEvent.Buffer, Buffer);
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = Buffer->PortCharacteristics.PortNumber;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x17u,
      0x15u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1,
      v18);
  }
  if ( (byte_140120103 & 0x20) != 0 )
  {
    LODWORD(v19) = Buffer->PortCharacteristics.PortNumber;
    LODWORD(v18) = 4;
    LODWORD(MessageGuid) = a1->IfIndex;
    McTemplateK0jqxqq_EtwWriteTransfer(
      v14,
      &PnPPortActivationFailed,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      (__int64)MessageGuid,
      a1->NetLuid.Value,
      v18,
      v19);
    a1->MiniportThread = 0LL;
LABEL_52:
    KeReleaseSpinLock(&a1->Lock, v6);
    goto LABEL_55;
  }
LABEL_53:
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v6);
  if ( v5 )
  {
    ndisInitializeNetPnPEvent(&v20, 0LL);
    v20.PortNumber = a2->PortNumber;
    v20.NetPnPEvent.Buffer = a2->NetPnPEvent.Buffer;
    v20.NetPnPEvent.BufferLength = a2->NetPnPEvent.BufferLength;
    v20.NetPnPEvent.NetEvent = NetEventPortActivation;
    ndisDevicePnPEventNotifyFiltersAndAllTransports(a1, &v20);
  }
LABEL_55:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = v4;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x17u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1,
      v18);
  }
  return v4;
}
