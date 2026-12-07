/*
 * XREFs of ?ndisEnumeratePorts@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PORT_ARRAY@@KPEAI2@Z
 * Callers:
 *     ?ndisOidPreEnumeratePorts@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisEnumeratePorts(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PORT_ARRAY *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v6; // esi
  bool v10; // cl
  unsigned int NumberOfActivePorts; // ebp
  unsigned int v12; // r14d
  unsigned int v13; // edx
  _NDIS_PORT_CHARACTERISTICS *Ports; // rbx
  _LIST_ENTRY *i; // rax
  KIRQL v16; // dl
  KIRQL NewIrql; // [rsp+80h] [rbp+18h] BYREF

  v6 = 0;
  NewIrql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x22u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  *a4 = 0;
  v10 = (a1->Flags & 0x10000) != 0;
  NumberOfActivePorts = a1->NumberOfActivePorts + 1;
  if ( (a1->Flags & 0x10000) == 0 )
  {
    NumberOfActivePorts = a1->NumberOfActivePorts;
  }
  v12 = (NumberOfActivePorts << 6) + 16;
  *a5 = v12;
  if ( v12 <= a3 )
  {
    a2->Header = (_NDIS_OBJECT_HEADER)5243264;
    a2->ElementSize = 64;
    v13 = 0;
    a2->NumberOfPorts = NumberOfActivePorts;
    a2->OffsetFirstPort = 16;
    Ports = a2->Ports;
    if ( v10 )
    {
      memset(Ports, 0, sizeof(_NDIS_PORT_CHARACTERISTICS));
      *(_QWORD *)&Ports->Header.Type = 4194688LL;
      Ports->Flags = 0;
      v13 = 1;
      Ports->MediaConnectState = a1->MediaConnectState;
      Ports->XmitLinkSpeed = a1->XmitLinkSpeed;
      Ports->RcvLinkSpeed = a1->RcvLinkSpeed;
      Ports->Direction = a1->IfBlock->DirectionType;
      Ports->SendControlState = a1->DefaultPortSendControlState;
      Ports->RcvControlState = a1->DefaultPortRcvControlState;
      Ports->SendAuthorizationState = a1->DefaultPortSendAuthorizationState;
      Ports->RcvAuthorizationState = a1->DefaultPortRcvAuthorizationState;
      ++Ports;
    }
    for ( i = a1->PortList.Flink; i != &a1->PortList && v13 < NumberOfActivePorts; i = i->Flink )
    {
      if ( LODWORD(i[1].Flink) == 4 )
      {
        *(_LIST_ENTRY *)&Ports->Header.Type = *(_LIST_ENTRY *)((char *)i + 24);
        *(_LIST_ENTRY *)&Ports->MediaConnectState = *(_LIST_ENTRY *)((char *)i + 40);
        *(_LIST_ENTRY *)&Ports->RcvLinkSpeed = *(_LIST_ENTRY *)((char *)i + 56);
        *(_LIST_ENTRY *)&Ports->RcvControlState = *(_LIST_ENTRY *)((char *)i + 72);
        ++Ports;
        ++v13;
      }
    }
    *a4 = v12;
  }
  else
  {
    v6 = -1073676266;
  }
  v16 = NewIrql;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v16);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x23u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1,
      v6);
  }
  return v6;
}
