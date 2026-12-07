/*
 * XREFs of ?ndisGetPortList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_NDIS_PORT@@@Z
 * Callers:
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisGetPortList(struct _NDIS_MINIPORT_BLOCK *a1, _LIST_ENTRY **a2)
{
  KIRQL v4; // al
  unsigned int NumberOfActivePorts; // edi
  KIRQL v6; // r15
  unsigned int v7; // edi
  _LIST_ENTRY *Pool2; // rax
  _LIST_ENTRY *v9; // rsi
  _LIST_ENTRY *v10; // r10
  _LIST_ENTRY *Flink; // rdx
  unsigned int v12; // r9d
  _NET_IF_DIRECTION_TYPE DirectionType; // ecx
  _NDIS_PORT_AUTHORIZATION_STATE DefaultPortRcvAuthorizationState; // eax
  _LIST_ENTRY *v15; // rcx
  unsigned int v16; // edi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x24u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1);
  }
  *a2 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  NumberOfActivePorts = a1->NumberOfActivePorts;
  v6 = v4;
  a1->MiniportThread = KeGetCurrentThread();
  v7 = NumberOfActivePorts + 1;
  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 96 * v7, 'opDN');
  v9 = Pool2;
  if ( Pool2 )
  {
    v10 = Pool2 + 6;
    Pool2[2].Flink = (_LIST_ENTRY *)4194688;
    Pool2->Flink = Pool2 + 6;
    Flink = a1->PortList.Flink;
    v12 = 1;
    LODWORD(Pool2[2].Blink) = 0;
    LODWORD(Pool2[3].Flink) = a1->MediaConnectState;
    Pool2[3].Blink = (_LIST_ENTRY *)a1->XmitLinkSpeed;
    Pool2[4].Flink = (_LIST_ENTRY *)a1->RcvLinkSpeed;
    DirectionType = a1->IfBlock->DirectionType;
    HIDWORD(Pool2[4].Blink) = a1->DefaultPortSendControlState;
    LODWORD(Pool2[5].Flink) = a1->DefaultPortRcvControlState;
    HIDWORD(Pool2[5].Flink) = a1->DefaultPortSendAuthorizationState;
    DefaultPortRcvAuthorizationState = a1->DefaultPortRcvAuthorizationState;
    LODWORD(v9[4].Blink) = DirectionType;
    v15 = v9;
    for ( LODWORD(v9[5].Blink) = DefaultPortRcvAuthorizationState; Flink != &a1->PortList; Flink = Flink->Flink )
    {
      if ( v12 >= v7 )
      {
        break;
      }
      if ( LODWORD(Flink[1].Flink) == 4 )
      {
        v15 = v10;
        v10->Flink = v10 + 6;
        ++v12;
        v10[2] = *(_LIST_ENTRY *)((char *)Flink + 24);
        v10[3] = *(_LIST_ENTRY *)((char *)Flink + 40);
        v10[4] = *(_LIST_ENTRY *)((char *)Flink + 56);
        v10[5] = *(_LIST_ENTRY *)((char *)Flink + 72);
        v10 += 6;
      }
    }
    v15->Flink = 0LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v6);
    *a2 = v9;
    v16 = 0;
  }
  else
  {
    a1->MiniportThread = 0LL;
    v16 = -1073741670;
    KeReleaseSpinLock(&a1->Lock, v6);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0x25u,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      a1,
      v16);
  }
  return v16;
}
