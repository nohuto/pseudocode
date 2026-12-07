/*
 * XREFs of ?ndisPnPPortDeactivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     NdisMNetPnPEvent
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFindPortByPortNumber@@YAPEAU_NDIS_PORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisRollbackPortDeactivation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAKI@Z
 *     __security_check_cookie
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisPnPPortDeactivation(struct _NDIS_MINIPORT_BLOCK *a1, struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  unsigned int v2; // esi
  unsigned int v5; // edi
  __int64 v6; // rcx
  _DWORD *Buffer; // r14
  unsigned int v8; // r15d
  unsigned __int64 *p_Lock; // rcx
  KIRQL v10; // dl
  __int64 v11; // rcx
  KIRQL v12; // dl
  KIRQL v13; // dl
  __int64 v14; // rcx
  unsigned int v15; // edx
  struct _NDIS_PORT_BLOCK *PortByPortNumber; // rax
  int v17; // r10d
  __int64 v18; // rcx
  KIRQL v19; // dl
  __int64 v20; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+30h] [rbp-D0h]
  __int64 v24; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh]
  struct _NET_PNP_EVENT_NOTIFICATION v27; // [rsp+50h] [rbp-B0h] BYREF

  v2 = 0;
  NewIrql[0] = 0;
  v26 = 0;
  v5 = 0;
  memset(&v27, 0, sizeof(v27));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x18u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1);
  }
  Buffer = a2->NetPnPEvent.Buffer;
  v8 = a2->NetPnPEvent.BufferLength >> 2;
  if ( Buffer && v8 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, NewIrql);
    if ( (a1->PnPFlags & 0x80u) == 0 || *Buffer )
    {
      while ( 1 )
      {
        if ( v2 >= v8 )
        {
          goto LABEL_35;
        }
        v15 = Buffer[v2];
        if ( !v15 )
        {
          v5 = -1071448019;
          ndisRollbackPortDeactivation(a1, (unsigned int *)a2->NetPnPEvent.Buffer, v2);
          v26 = 0;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x17u,
              0x1Du,
              (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
              a1);
          }
          if ( (byte_140123104 & 0x40) != 0 )
          {
            LODWORD(v24) = 0;
            LODWORD(v23) = 5;
            LODWORD(MessageGuid) = a1->IfIndex;
            McTemplateK0jqxqq_EtwWriteTransfer(
              v20,
              &PnPPortDeactivationFailed,
              &a1->InterfaceGuid,
              (__int64)&a1->InterfaceGuid,
              (__int64)MessageGuid,
              a1->NetLuid.Value,
              v23,
              v24);
          }
          goto LABEL_35;
        }
        PortByPortNumber = ndisFindPortByPortNumber(a1, v15);
        if ( !PortByPortNumber )
        {
          break;
        }
        if ( PortByPortNumber->PortPnPState != NdisPortPnPStateActivated )
        {
          v5 = -1071448018;
          ndisRollbackPortDeactivation(a1, (unsigned int *)a2->NetPnPEvent.Buffer, v2);
          v26 = 0;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v23) = Buffer[v2];
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x17u,
              0x1Fu,
              (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
              a1,
              v23);
          }
          if ( (byte_140123104 & 0x40) != 0 )
          {
            LODWORD(v24) = Buffer[v2];
            LODWORD(v23) = 7;
LABEL_34:
            LODWORD(MessageGuid) = a1->IfIndex;
            McTemplateK0jqxqq_EtwWriteTransfer(
              v18,
              &PnPPortDeactivationFailed,
              &a1->InterfaceGuid,
              (__int64)&a1->InterfaceGuid,
              (__int64)MessageGuid,
              a1->NetLuid.Value,
              v23,
              v24);
            goto LABEL_35;
          }
          goto LABEL_35;
        }
        ++v26;
        --a1->NumberOfActivePorts;
        PortByPortNumber->PrevPortPnPState = PortByPortNumber->PortPnPState;
        PortByPortNumber->PortPnPState = NdisPortPnPStateAllocated;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled != (_WORD)v17 )
        {
          LODWORD(v23) = Buffer[v2];
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            v17 + 23,
            v17 + 32,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1,
            v23);
        }
        ++v2;
      }
      v5 = -1071448019;
      ndisRollbackPortDeactivation(a1, (unsigned int *)a2->NetPnPEvent.Buffer, v2);
      v26 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v23) = Buffer[v2];
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x17u,
          0x1Eu,
          (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
          a1,
          v23);
      }
      if ( (byte_140123104 & 0x40) != 0 )
      {
        LODWORD(v24) = Buffer[v2];
        LODWORD(v23) = 3;
        goto LABEL_34;
      }
LABEL_35:
      v19 = NewIrql[0];
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v19);
      if ( v26 )
      {
        ndisInitializeNetPnPEvent(&v27, 0LL);
        v27.PortNumber = a2->PortNumber;
        v27.NetPnPEvent.Buffer = a2->NetPnPEvent.Buffer;
        v27.NetPnPEvent.BufferLength = a2->NetPnPEvent.BufferLength;
        v27.NetPnPEvent.NetEvent = NetEventPortDeactivation;
        ndisDevicePnPEventNotifyFiltersAndAllTransports(a1, &v27);
      }
    }
    else
    {
      p_Lock = &a1->Lock;
      if ( v8 > 1 )
      {
        v10 = NewIrql[0];
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(p_Lock, v10);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x17u,
            0x1Au,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1);
        }
        if ( (byte_140123104 & 0x40) != 0 )
        {
          LODWORD(v24) = 0;
          LODWORD(v23) = 5;
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxqq_EtwWriteTransfer(
            v11,
            &PnPPortDeactivationFailed,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v23,
            v24);
        }
        v5 = -1071448019;
        goto LABEL_50;
      }
      if ( (a1->Flags & 0x10000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFFEFFFF);
        v13 = NewIrql[0];
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(p_Lock, v13);
        ndisMSetMiniportReadyForBinding(a1, 0, 0x8000u, RunSynchronous);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x17u,
            0x1Cu,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1);
        }
        if ( byte_140123101 < 0 )
        {
          LODWORD(v23) = 65537;
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxd_EtwWriteTransfer(
            v14,
            &DefaultPortDeactivated,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v23);
        }
      }
      else
      {
        v12 = NewIrql[0];
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(p_Lock, v12);
        v5 = -1071448018;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x17u,
            0x1Bu,
            (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
            a1);
        }
        if ( (byte_140123104 & 0x40) != 0 )
        {
          LODWORD(v24) = 0;
          LODWORD(v23) = 6;
LABEL_49:
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxqq_EtwWriteTransfer(
            v6,
            &PnPPortDeactivationFailed,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v23,
            v24);
        }
      }
    }
  }
  else
  {
    v5 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x17u,
        0x19u,
        (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
        a1);
    }
    if ( (byte_140123104 & 0x40) != 0 )
    {
      LODWORD(v24) = 0;
      LODWORD(v23) = 0;
      goto LABEL_49;
    }
  }
LABEL_50:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x21u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1);
  }
  return v5;
}
