/*
 * XREFs of ndisHandleProtocolReconfigNotification
 * Callers:
 *     ndisHandleUModePnPOp
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceProtocolByName@@YAJPEBU_UNICODE_STRING@@PEAPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     ndisMapOpenByName
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Z
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisHandleProtocolReconfigNotification(
        PCUNICODE_STRING SourceString,
        PCUNICODE_STRING a2,
        void *a3,
        unsigned int a4,
        int a5)
{
  struct _NDIS_OPEN_BLOCK *v7; // rdi
  char v8; // r13
  char v9; // r12
  int v10; // esi
  __int64 v11; // r8
  __int64 v12; // r9
  struct _NDIS_PROTOCOL_BLOCK *v13; // rbx
  char v14; // r14
  const UNICODE_STRING *v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r9
  struct _NDIS_MINIPORT_BLOCK *v18; // r13
  bool v19; // cf
  bool v21; // r15
  KIRQL v22; // r13
  _KEVENT *WaitNetPnpEvent; // rcx
  struct _NDIS_MINIPORT_BLOCK *v24; // rdx
  struct _NDIS_PROTOCOL_BLOCK *v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // [rsp+50h] [rbp-B0h]
  unsigned int v27; // [rsp+58h] [rbp-A8h]
  void *v28; // [rsp+68h] [rbp-98h]
  struct _KEVENT v29; // [rsp+70h] [rbp-90h] BYREF
  char v30[160]; // [rsp+90h] [rbp-70h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v31; // [rsp+130h] [rbp+30h] BYREF

  v28 = a3;
  v25[0] = 0LL;
  MiniportHandle = 0LL;
  v27 = a4;
  v7 = 0LL;
  memset(&v31, 0, sizeof(v31));
  memset(&v29, 0, sizeof(v29));
  v8 = 0;
  v9 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x12u,
      (LPGUID)&WPP_1554e880d08a3eb9ddfb9ea105b80242_Traceguids,
      &a2->Length);
  }
  v10 = ndisReferenceProtocolByName(a2, v25, 0, 4u);
  if ( v10 < 0 )
  {
    v13 = 0LL;
    goto LABEL_29;
  }
  v14 = 1;
  if ( SourceString->Length )
  {
    v15 = SourceString;
    while ( 1 )
    {
      v13 = v25[0];
      WAIT_FOR_PROTO_MUTEX(v25[0]);
      v7 = (struct _NDIS_OPEN_BLOCK *)ndisMapOpenByName(v15, (__int64)v13);
      if ( v7 )
      {
        break;
      }
      RELEASE_PROT_MUTEX(v13);
      LOBYTE(v16) = 4;
      ndisDereferenceProtocol(v13, 0LL, v16, v17);
      if ( !v8 )
      {
        v8 = 1;
        v25[0] = 0LL;
      }
      if ( (int)ndisReferenceProtocolByName(a2, v25, 1, 4u) < 0 )
      {
        v18 = MiniportHandle;
        v14 = 0;
        v13 = v25[0];
        v10 = -1073741772;
        goto LABEL_25;
      }
    }
    v19 = v13->MajorNdisVersion < 6u;
    v9 = 1;
    MiniportHandle = v7->MiniportHandle;
    if ( v19 && !v13->PnPEventHandler )
    {
      RELEASE_PROT_MUTEX(v13);
      v18 = MiniportHandle;
      v10 = -1073741823;
LABEL_24:
      ndisMDereferenceOpenUnlocked(v7, 4u);
      goto LABEL_25;
    }
  }
  else
  {
    v13 = v25[0];
    if ( v25[0]->MajorNdisVersion < 6u && !v25[0]->PnPEventHandler )
    {
      v14 = 0;
      v10 = -1073741823;
      v18 = 0LL;
      goto LABEL_25;
    }
    WAIT_FOR_PROTO_MUTEX(v25[0]);
  }
  ndisInitializeNetPnPEvent(&v31, &v29);
  if ( a5 == 3 )
  {
    v31.NetPnPEvent.NetEvent = NetEventReconfigure;
  }
  else
  {
    if ( a5 != 9 )
    {
      v10 = -1073741808;
      RELEASE_PROT_MUTEX(v13);
LABEL_22:
      v18 = MiniportHandle;
      goto LABEL_23;
    }
    v31.NetPnPEvent.NetEvent = NetEventBindList;
  }
  v31.NetPnPEvent.Buffer = v28;
  v31.NetPnPEvent.BufferLength = v27;
  v10 = ndisDeliverNetPnPEventSynchronously(v13, v7, &v31);
  RELEASE_PROT_MUTEX(v13);
  v21 = v10 == 65539;
  if ( !v7 )
  {
    goto LABEL_22;
  }
  v22 = KeAcquireSpinLockRaiseToDpc(&v7->SpinLock);
  if ( (v7->OpenFlags & 0x80000) == 0 )
  {
    v7->OpenFlags &= ~0x10u;
    WaitNetPnpEvent = v7->WaitNetPnpEvent;
    if ( WaitNetPnpEvent )
    {
      KeSetEvent(WaitNetPnpEvent, 0, 0);
      v7->WaitNetPnpEvent = 0LL;
      v21 = 0;
    }
  }
  KeReleaseSpinLock(&v7->SpinLock, v22);
  v18 = MiniportHandle;
  if ( MiniportHandle && v21 )
  {
    v13 = v25[0];
    if ( v25[0]->MajorNdisVersion <= 6u && (v25[0]->MajorNdisVersion != 6 || v25[0]->MinorNdisVersion < 0x28u) )
    {
      Ndis::BindEngine::BeginPolicyUpdates(&v7->MiniportHandle->BindEngine);
      if ( Ndis::BindState::SetBinding(&v7->Bind->BindState, BindingDisabled, Reason_RebindNeeded) )
      {
        memset(v30, 0, sizeof(v30));
        if ( (unsigned __int8)byte_140121C1B >= 4u )
        {
          ndisGetBindLinkNameForTracing(v7->Bind, (struct NDIS_PNPTRACE_LOCALS *)v30);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v24,
              0x1Cu,
              0x13u,
              (LPGUID)&WPP_1554e880d08a3eb9ddfb9ea105b80242_Traceguids,
              *(unsigned __int16 **)&v30[8],
              *(_QWORD *)v30);
          }
        }
      }
      Ndis::BindEngine::EndPolicyUpdates(&v7->MiniportHandle->BindEngine, v24);
      Ndis::BindEngine::ApplyBindChanges(&v7->MiniportHandle->BindEngine, RunSynchronous, 0);
    }
  }
  else
  {
    v13 = v25[0];
  }
LABEL_23:
  v14 = v9;
  if ( v9 )
  {
    goto LABEL_24;
  }
LABEL_25:
  if ( v13 )
  {
    LOBYTE(v11) = 4;
    ndisDereferenceProtocol(v13, 0LL, v11, v12);
  }
  if ( v14 )
  {
    ndisDereferenceMiniport(v18, 0x34u);
  }
LABEL_29:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x14u,
      (LPGUID)&WPP_1554e880d08a3eb9ddfb9ea105b80242_Traceguids,
      v13);
  }
  return (unsigned int)v10;
}
