/*
 * XREFs of ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisUnbindEachProtocolOpenOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?MiniportSupportsReceiveThrottle@@YA_NPEBU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisInvokeUnbindAdapter@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_BIND_CONTEXT@@@Z
 *     ?ndisMakeWatchdog@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@@wil@@PEAXK0K_K@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@QEAAXPEAUNDISWATCHDOG__@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     NdisCloseAdapter
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisUnbindProtocolOpen(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // r14
  bool v3; // r15
  KIRQL v6; // al
  KIRQL v7; // r13
  _KEVENT *WaitNetPnpEvent; // rbx
  bool v9; // zf
  __int64 v10; // rbx
  struct NDISWATCHDOG__ **Watchdog; // r15
  void *ProtocolBindingContext; // rdx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  _KEVENT v18; // [rsp+38h] [rbp-C8h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-B0h] BYREF
  _KEVENT v20; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v21[5]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-30h]
  _KEVENT v23[4]; // [rsp+E0h] [rbp-20h] BYREF
  bool v24; // [rsp+150h] [rbp+50h]
  NTSTATUS v25; // [rsp+158h] [rbp+58h] BYREF
  struct NDISWATCHDOG__ *v26; // [rsp+160h] [rbp+60h] BYREF

  ProtocolHandle = a2->ProtocolHandle;
  v25 = 0;
  memset(v21, 0, sizeof(v21));
  v3 = 0;
  v22 = 0LL;
  memset(v23, 0, 48);
  memset(&Event, 0, sizeof(Event));
  memset(&v20, 0, sizeof(v20));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xEu,
      (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
      a2);
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v24 = ndisReferenceProtocol(ProtocolHandle, 6u);
  WAIT_FOR_PROTO_MUTEX(ProtocolHandle);
  v6 = KeAcquireSpinLockRaiseToDpc(&ProtocolHandle->Ref.SpinLock);
  KeReleaseSpinLock(&ProtocolHandle->Ref.SpinLock, v6);
  v7 = KeAcquireSpinLockRaiseToDpc(&a2->SpinLock);
  a2->OpenFlags |= 0x10000u;
  if ( (a2->OpenFlags & 0x10) != 0 )
  {
    KeInitializeEvent(&v20, NotificationEvent, 0);
    a2->WaitNetPnpEvent = &v20;
  }
  WaitNetPnpEvent = a2->WaitNetPnpEvent;
  if ( a2->ProtocolHandle->MajorNdisVersion < 6u )
  {
    v3 = (a2->OpenFlags & 0x40000000) != 0;
  }
  a2->CloseCompleteEvent = &Event;
  KeReleaseSpinLock(&a2->SpinLock, v7);
  if ( WaitNetPnpEvent )
  {
    ndisWaitForKernelObject(WaitNetPnpEvent);
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x20000) != 0 )
  {
    memset(&v18, 0, sizeof(v18));
    KeInitializeEvent(&v18, NotificationEvent, 0);
    v9 = a2->PendingAfNotifications == 0;
    a2->AfNotifyCompleteEvent = &v18;
    if ( !v9 )
    {
      ndisWaitForKernelObject(&v18);
    }
    a2->AfNotifyCompleteEvent = 0LL;
  }
  KeInitializeEvent(v23, NotificationEvent, 0);
  a1->ProcessingOpen = a2;
  v10 = -1LL;
  v17 = -1LL;
  if ( v3 )
  {
    DWORD2(v22) = 0;
    a2->UnsolicitedUnbindEvent = v23;
    a2->PendingLegacyUnbind = 1;
    NdisCloseAdapter(&v25, (__int64)a2);
  }
  else if ( ProtocolHandle->MajorNdisVersion < 6u )
  {
    ProtocolBindingContext = a2->ProtocolBindingContext;
    a2->PendingLegacyUnbind = 1;
    ProtocolHandle->UnbindAdapterHandler(&v25, ProtocolBindingContext, v21);
  }
  else
  {
    Watchdog = ndisMakeWatchdog(
                 &v26,
                 (unsigned int *)a2,
                 4,
                 ProtocolHandle->UnbindAdapterHandlerEx,
                 ndisWatchdogPnPTimeout,
                 0LL);
    if ( &v17 != (__int64 *)Watchdog )
    {
      wil::details::unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>::reset(
        (struct NDISWATCHDOG__ **)&v17,
        *Watchdog);
      *Watchdog = (struct NDISWATCHDOG__ *)-1LL;
      v10 = v17;
    }
    if ( v26 != (struct NDISWATCHDOG__ *)-1LL )
    {
      ndisFreeWatchdog(v26);
    }
    v25 = ndisInvokeUnbindAdapter(ProtocolHandle, a2, (struct _NDIS_BIND_CONTEXT *)v21);
  }
  if ( v25 == STATUS_PENDING )
  {
    ndisWaitForEventThenDisarmWatchdog((struct NDISWATCHDOG__ *)v10, v23);
    v25 = DWORD2(v22);
  }
  a1->ProcessingOpen = 0LL;
  if ( v10 != -1 )
  {
    ndisFreeWatchdog((struct NDISWATCHDOG__ *)v10);
  }
  ndisNotifyWmiBindUnbind(a1, ProtocolHandle, 0);
  if ( !MiniportSupportsReceiveThrottle(a1) )
  {
    if ( ProtocolHandle->IsIPv4 )
    {
      v14 = 3;
LABEL_32:
      ndisBindUnbindPeriodicReceives(v13, v14);
      goto LABEL_33;
    }
    if ( ProtocolHandle->IsIPv6 || ProtocolHandle->IsNdisTest6 )
    {
      v14 = 4;
      goto LABEL_32;
    }
  }
LABEL_33:
  ndisWaitForKernelObject(&Event);
  RELEASE_PROT_MUTEX(ProtocolHandle);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( v24 )
  {
    LOBYTE(v15) = 6;
    ndisDereferenceProtocol(ProtocolHandle, 0LL, v15, v16);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xFu,
      (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids);
  }
}
