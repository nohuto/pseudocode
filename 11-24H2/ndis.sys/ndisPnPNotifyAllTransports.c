/*
 * XREFs of ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFNetPnPEventInternal@@YAXPEAX@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 * Callees:
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?MiniportSupportsReceiveThrottle@@YA_NPEBU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAcquireMiniportPnPEventLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_KEVENT@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisPnPNotifyBinding@@_Y2PAGENPNP@@AHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisReceiveQueueingPaused@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReceiveQueueingRestart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceNextUnprocessedOpenEx@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReleaseMiniportPnPEventLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUnprocessAllOpens@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateNDKMiniportState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisValidateNDKPnPEvents@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     McTemplateK0jqxzdd_EtwWriteTransfer
 *     memset
 *     NdisAcquireRWLockRead
 *     NdisReleaseRWLock
 *     WPP_RECORDER_SF_qDL
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_ZLqL
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisPnPNotifyAllTransports(struct _NDIS_MINIPORT_BLOCK *a1, struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  _NET_PNP_EVENT_CODE NetEvent; // r13d
  unsigned __int64 v3; // rsi
  int *Buffer; // r15
  unsigned int v7; // ebp
  struct _NDIS_MINIPORT_BLOCK *v8; // rcx
  struct _NDIS_OPEN_BLOCK *i; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  struct _NET_PNP_EVENT_NOTIFICATION *v16; // rdx
  struct _NDIS_MINIPORT_BLOCK *v17; // rcx
  struct _NDIS_MINIPORT_BLOCK *v18; // rdx
  __int64 m_numElements; // r14
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *v20; // rdi
  int MessageGuid; // [rsp+20h] [rbp-118h]
  char v22[8]; // [rsp+30h] [rbp-108h]
  char v23[8]; // [rsp+38h] [rbp-100h]
  struct _KEVENT v24; // [rsp+50h] [rbp-E8h] BYREF
  char v25[160]; // [rsp+70h] [rbp-C8h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+148h] [rbp+10h] BYREF

  NetEvent = a2->NetPnPEvent.NetEvent;
  v3 = 0LL;
  Buffer = (int *)a2->NetPnPEvent.Buffer;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v7 = 0;
  memset(&v24, 0, sizeof(v24));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x10u,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      a1,
      NetEvent);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( !MiniportSupportsReceiveThrottle(a1) && NetEvent == NetEventRestart && ndisPeriodicReceives )
  {
    NdisAcquireRWLockRead(Lock, &LockState, 0);
    KeAcquireSpinLockAtDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
    ndisReceiveQueueingRestart(a1);
    KeReleaseSpinLockFromDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
    NdisReleaseRWLock(Lock, &LockState);
    ndisAcquireMiniportPnPEventLock(a1, &v24);
  }
  else
  {
    ndisAcquireMiniportPnPEventLock(v8, &v24);
    if ( (unsigned int)(NetEvent - 13) <= 1 )
    {
      v7 = ndisValidateNDKPnPEvents(a1, a2);
      if ( v7 )
      {
        goto LABEL_11;
      }
      if ( NetEvent == NetEventNDKEnable )
      {
        ndisUpdateNDKMiniportState(v17, v16);
      }
    }
  }
  for ( i = ndisReferenceNextUnprocessedOpenEx(a1); i; i = ndisReferenceNextUnprocessedOpenEx(a1) )
  {
    v7 = ndisPnPNotifyBinding(i, a2);
    if ( v7 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)&v23[4] = HIDWORD(a1);
        WPP_RECORDER_SF_ZLqL(
          WPP_GLOBAL_Control->AutoLogContext,
          v10,
          v12,
          v13,
          MessageGuid,
          &i->ProtocolHandle->Name.Length);
      }
      if ( (byte_140120104 & 8) != 0 )
      {
        McTemplateK0jqxzdd_EtwWriteTransfer(
          v11,
          v10,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          i->ProtocolHandle->Name.Buffer,
          NetEvent,
          v7);
      }
      if ( NetEvent != NetEventQueryPower
        && (NetEvent == NetEventQueryRemoveDevice || NetEvent == NetEventSetPower && *Buffer > 1) )
      {
        goto LABEL_10;
      }
      v7 = 0;
    }
  }
  if ( NetEvent == NetEventNDKDisable )
  {
    ndisUpdateNDKMiniportState(a1, a2);
  }
LABEL_10:
  ndisUnprocessAllOpens(a1);
LABEL_11:
  ndisReleaseMiniportPnPEventLock(a1);
  if ( NetEvent == NetEventSetPower && *Buffer == 1 )
  {
    Ndis::BindEngine::BeginPolicyUpdates(&a1->BindEngine);
    m_numElements = a1->Bindings.Protocols.m_numElements;
    while ( v3 != m_numElements )
    {
      if ( v3 >= a1->Bindings.Protocols.m_numElements )
      {
        __fastfail(5u);
      }
      v20 = &a1->Bindings.Protocols._p[v3];
      if ( Ndis::BindState::SetBinding(&v20->__ptr_.__value_->BindState, BindingEnabled, Reason_MiniportLowPower) )
      {
        memset(v25, 0, sizeof(v25));
        if ( (unsigned __int8)byte_140121C1B >= 4u )
        {
          ndisGetBindLinkNameForTracing(v20->__ptr_.__value_, (struct NDIS_PNPTRACE_LOCALS *)v25);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v18,
              0x1Cu,
              0x12u,
              (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
              *(unsigned __int16 **)&v25[8],
              *(_QWORD *)v25);
          }
        }
      }
      ++v3;
    }
    Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v18);
  }
  if ( !MiniportSupportsReceiveThrottle(a1) && NetEvent == NetEventPause && ndisPeriodicReceives )
  {
    NdisAcquireRWLockRead(Lock, &LockState, 0);
    KeAcquireSpinLockAtDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
    ndisReceiveQueueingPaused(a1);
    KeReleaseSpinLockFromDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
    NdisReleaseRWLock(Lock, &LockState);
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v23 = v7;
    *(_DWORD *)v22 = NetEvent;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v14,
      0xDu,
      0x13u,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      a1,
      *(_QWORD *)v22,
      *(_QWORD *)v23);
  }
  return v7;
}
