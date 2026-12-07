/*
 * XREFs of ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisUnbindEachProtocolOpenOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?MiniportSupportsReceiveThrottle@@YA_NPEBU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateArmedWatchdog@@YAPEAUNDISWATCHDOG__@@PEAXK0K_K@Z
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisInvokeUnbindAdapter@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_BIND_CONTEXT@@@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     NdisCloseAdapter
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qId
 *     WPP_RECORDER_SF_qZqq
 */

void __fastcall ndisUnbindProtocolOpen(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rsi
  bool v3; // r12
  LARGE_INTEGER v6; // rdx
  LARGE_INTEGER v7; // r8
  LARGE_INTEGER v8; // r9
  KIRQL v9; // al
  KIRQL v10; // dl
  _KEVENT *WaitNetPnpEvent; // rbx
  struct NDISWATCHDOG__ *ArmedWatchdog; // rbx
  void *ProtocolBindingContext; // rdx
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v19; // rdx
  LARGE_INTEGER v20; // r8
  LARGE_INTEGER v21; // r9
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  char v23[8]; // [rsp+30h] [rbp-D0h]
  char v24[8]; // [rsp+38h] [rbp-C8h]
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER v26; // [rsp+60h] [rbp-A0h]
  _KEVENT Event; // [rsp+68h] [rbp-98h] BYREF
  char v28[16]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v29; // [rsp+90h] [rbp-70h]
  __int128 v30; // [rsp+A0h] [rbp-60h]
  __int128 v31; // [rsp+B0h] [rbp-50h]
  __int128 v32; // [rsp+C0h] [rbp-40h]
  __int128 v33; // [rsp+D0h] [rbp-30h]
  _KEVENT v34[2]; // [rsp+E0h] [rbp-20h] BYREF
  _KEVENT v35; // [rsp+110h] [rbp+10h] BYREF
  _KEVENT v36; // [rsp+128h] [rbp+28h] BYREF
  KIRQL v37; // [rsp+180h] [rbp+80h]
  bool v38; // [rsp+188h] [rbp+88h]
  NTSTATUS v39; // [rsp+190h] [rbp+90h] BYREF

  ProtocolHandle = a2->ProtocolHandle;
  v39 = 0;
  *(_OWORD *)v28 = 0LL;
  v3 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  memset(v34, 0, sizeof(v34));
  memset(&Event, 0, sizeof(Event));
  memset(&v35, 0, sizeof(v35));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xEu,
      (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
      a2);
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v38 = ndisReferenceProtocol(ProtocolHandle, 6u);
  *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
  v26.QuadPart = 0LL;
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    PerformanceFrequency[0] = KeQueryPerformanceCounter(&PerformanceFrequency[1]);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v24[4] = HIDWORD(a1);
      *(_QWORD *)v23 = &ProtocolHandle->Name;
      WPP_RECORDER_SF_qZqq(WPP_GLOBAL_Control->AutoLogContext, v6.QuadPart, v7.QuadPart, v8.QuadPart, MessageGuid);
    }
  }
  WAIT_FOR_PROTO_MUTEX(ProtocolHandle);
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x10u,
      (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
      v28);
  }
  v9 = KeAcquireSpinLockRaiseToDpc(&ProtocolHandle->Ref.SpinLock);
  KeReleaseSpinLock(&ProtocolHandle->Ref.SpinLock, v9);
  v10 = KeAcquireSpinLockRaiseToDpc(&a2->SpinLock);
  v37 = v10;
  a2->OpenFlags |= 0x10000u;
  if ( (a2->OpenFlags & 0x10) != 0 )
  {
    KeInitializeEvent(&v35, NotificationEvent, 0);
    v10 = v37;
    a2->WaitNetPnpEvent = &v35;
  }
  WaitNetPnpEvent = a2->WaitNetPnpEvent;
  if ( a2->ProtocolHandle->MajorNdisVersion < 6u )
  {
    v3 = (a2->OpenFlags & 0x40000000) != 0;
  }
  a2->CloseCompleteEvent = &Event;
  KeReleaseSpinLock(&a2->SpinLock, v10);
  if ( WaitNetPnpEvent )
  {
    if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x11u,
        (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
        v28);
    }
    ndisWaitForKernelObject(WaitNetPnpEvent);
    if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x12u,
        (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
        v28);
    }
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x20000) != 0 )
  {
    memset(&v36, 0, sizeof(v36));
    KeInitializeEvent(&v36, NotificationEvent, 0);
    a2->AfNotifyCompleteEvent = &v36;
    if ( a2->PendingAfNotifications )
    {
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0x13u,
          (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
          v28);
      }
      ndisWaitForKernelObject(a2->AfNotifyCompleteEvent);
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0x14u,
          (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
          v28);
      }
    }
    a2->AfNotifyCompleteEvent = 0LL;
  }
  KeInitializeEvent(v34, NotificationEvent, 0);
  a1->ProcessingOpen = a2;
  ArmedWatchdog = (struct NDISWATCHDOG__ *)-1LL;
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v24 = ProtocolHandle->MajorNdisVersion < 6u;
    *(_DWORD *)v23 = v3;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x15u,
      (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
      v28,
      *(_QWORD *)v23,
      *(_QWORD *)v24);
  }
  if ( v3 )
  {
    DWORD2(v33) = 0;
    a2->UnsolicitedUnbindEvent = v34;
    a2->PendingLegacyUnbind = 1;
    NdisCloseAdapter(&v39, (__int64)a2);
  }
  else if ( ProtocolHandle->MajorNdisVersion < 6u )
  {
    ProtocolBindingContext = a2->ProtocolBindingContext;
    a2->PendingLegacyUnbind = 1;
    ProtocolHandle->UnbindAdapterHandler(&v39, ProtocolBindingContext, v28);
  }
  else
  {
    ArmedWatchdog = ndisAllocateArmedWatchdog(
                      (unsigned int *)a2,
                      4,
                      ProtocolHandle->UnbindAdapterHandlerEx,
                      ndisWatchdogPnPTimeout,
                      0LL);
    v39 = ndisInvokeUnbindAdapter(ProtocolHandle, a2, (struct _NDIS_BIND_CONTEXT *)v28);
  }
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v23 = v39;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x16u,
      (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
      v28,
      *(_QWORD *)v23);
  }
  if ( v39 == STATUS_PENDING )
  {
    if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x17u,
        (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
        v28);
    }
    ndisWaitForEventThenDisarmWatchdog(ArmedWatchdog, v34);
    v39 = DWORD2(v33);
    if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v23 = v39;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x18u,
        (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
        v28,
        *(_QWORD *)v23);
    }
  }
  a1->ProcessingOpen = 0LL;
  if ( ArmedWatchdog != (struct NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(ArmedWatchdog);
  }
  ndisNotifyWmiBindUnbind(a1, ProtocolHandle, 0);
  if ( !MiniportSupportsReceiveThrottle(a1) )
  {
    if ( ProtocolHandle->IsIPv4 )
    {
      v15 = 3;
LABEL_55:
      ndisBindUnbindPeriodicReceives(v14, v15);
      goto LABEL_56;
    }
    if ( ProtocolHandle->IsIPv6 || ProtocolHandle->IsNdisTest6 )
    {
      v15 = 4;
      goto LABEL_55;
    }
  }
LABEL_56:
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x19u,
      (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
      v28);
  }
  ndisWaitForKernelObject(&Event);
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Au,
      (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
      v28);
  }
  RELEASE_PROT_MUTEX(ProtocolHandle);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( v38 )
  {
    LOBYTE(v16) = 6;
    ndisDereferenceProtocol(ProtocolHandle, 0LL, v16, v17);
  }
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v26 = PerformanceCounter;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    if ( PerformanceFrequency[1].QuadPart )
    {
      v19 = PerformanceFrequency[0];
      if ( PerformanceCounter.QuadPart >= PerformanceFrequency[0].QuadPart )
      {
        v19.QuadPart = 1000 * (PerformanceCounter.QuadPart - PerformanceFrequency[0].QuadPart)
                     % PerformanceFrequency[1].QuadPart;
      }
    }
    WPP_RECORDER_SF_qId(WPP_GLOBAL_Control->AutoLogContext, v19.QuadPart, v20.QuadPart, v21.QuadPart, MessageGuid);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Cu,
      (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids);
  }
}
