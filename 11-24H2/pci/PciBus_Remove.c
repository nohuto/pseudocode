/*
 * XREFs of PciBus_Remove @ 0x140024340
 * Callers:
 *     <none>
 * Callees:
 *     PciHibernateInfoUpdate @ 0x140003678 (PciHibernateInfoUpdate.c)
 *     WPP_RECORDER_SF_Dq @ 0x140003990 (WPP_RECORDER_SF_Dq.c)
 *     PciBus_DisarmForWake @ 0x140004B88 (PciBus_DisarmForWake.c)
 *     ExpressBridgeDisableInterrupts @ 0x140005704 (ExpressBridgeDisableInterrupts.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_RetireChildPowerIrps @ 0x140006700 (PciBus_RetireChildPowerIrps.c)
 *     ExpressDestroyVirtualBridge @ 0x14001FB28 (ExpressDestroyVirtualBridge.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_3167895864__private_IsEnabledDeviceUsageNoInline @ 0x1400242E0 (Feature_3167895864__private_IsEnabledDeviceUsageNoInline.c)
 *     PciBus_RundownPmeWorkItems @ 0x140024B5C (PciBus_RundownPmeWorkItems.c)
 *     PciDestroyDevice @ 0x1400287BC (PciDestroyDevice.c)
 *     PciDestroyRootBus @ 0x140030EE8 (PciDestroyRootBus.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     BusPowerUnregisterPep @ 0x140050920 (BusPowerUnregisterPep.c)
 *     Usb4CleanUpPoFxRelation @ 0x140055110 (Usb4CleanUpPoFxRelation.c)
 *     Usb4UnregisterDriverCallback @ 0x1400556A4 (Usb4UnregisterDriverCallback.c)
 *     PciCleanupCtrlDevExt @ 0x140055F04 (PciCleanupCtrlDevExt.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x14005B470 (ExpressBridgeDisconnectInterrupt.c)
 *     PciFpbFdoDestroyNode @ 0x14005D5D4 (PciFpbFdoDestroyNode.c)
 *     PciDestroyResourceHint @ 0x1400633C0 (PciDestroyResourceHint.c)
 *     PciThermalUnregisterDeviceInterface @ 0x1400661FC (PciThermalUnregisterDeviceInterface.c)
 *     PciBeginStateTransition @ 0x14006D67C (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14006DD20 (PciCommitStateTransition.c)
 *     PciDestroyArbiters @ 0x14006FE58 (PciDestroyArbiters.c)
 *     PciIsInTransitionToState @ 0x1400823B4 (PciIsInTransitionToState.c)
 *     PciBus_RunDownWake @ 0x140083B0C (PciBus_RunDownWake.c)
 *     PciRemoveBusFromTree @ 0x140083E28 (PciRemoveBusFromTree.c)
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  KIRQL v6; // bl
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  KIRQL v11; // al
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  char v15; // bl
  struct _KEVENT *v16; // rsi
  __int64 j; // rcx
  __int64 v18; // rdx
  KIRQL v19; // si
  __int64 v20; // r8
  __int64 Default; // rax
  __int64 i; // rcx
  void (__fastcall *v23)(_QWORD, __int64); // rax
  void (__fastcall *v24)(_QWORD); // rax
  __int64 v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _DWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  _DEVICE_OBJECT *v35; // rbx
  _DEVICE_OBJECT *v36; // rcx

  v4 = *(void **)(a3 + 968);
  if ( v4 )
  {
    PciDestroyResourceHint(v4);
    *(_QWORD *)(a3 + 968) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1216) & 1) != 0 )
    PciFpbFdoDestroyNode(a3 + 1024);
  if ( !(unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL));
    if ( (*(_DWORD *)(a3 + 736) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 736), 0xFFFFFFFFEFFFFFFFuLL);
      v7 = *(_QWORD *)(a3 + 528);
      if ( *(_QWORD *)(v7 + 8) != a3 + 528 || (v8 = *(_QWORD **)(a3 + 536), *v8 != a3 + 528) )
        __fastfail(3u);
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), (PVOID)0x20507757, 0x20u);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL), v6);
  }
  PciHibernateInfoUpdate(a3, 0);
  v9 = *(_QWORD *)(a3 + 144);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 1008);
    if ( v10 )
    {
      if ( ((*(_DWORD *)v10 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v10 + 2440) )
        PciBus_DisarmForWake(a3);
    }
  }
  PciBus_RunDownWake(a3);
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    PciBus_RundownPmeWorkItems(a3);
    if ( (*(_BYTE *)(a3 + 736) & 0x40) == 0 )
      goto LABEL_43;
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 576));
    if ( (*(_DWORD *)(a3 + 736) & 0x400LL) != 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v18, v20);
      WPP_RECORDER_SF_Dq(
        Default,
        2u,
        2u,
        0xBu,
        (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
        *(_DWORD *)(a3 + 292),
        a3);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 576), v19);
    if ( *(_DWORD *)(a3 + 640) )
    {
      v15 = 0;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
      v16 = (struct _KEVENT *)(a3 + 168);
      KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
      for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
      {
        if ( (*(_DWORD *)(i + 1688) & 0x100LL) != 0 )
        {
LABEL_39:
          v15 = 1;
          break;
        }
      }
LABEL_40:
      KeSetEvent(v16, 0, 0);
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      if ( v15 )
        goto LABEL_43;
    }
  }
  else
  {
    if ( (*(_BYTE *)(a3 + 736) & 0x40) == 0 )
      goto LABEL_43;
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 576));
    v12 = (KSPIN_LOCK *)(a3 + 576);
    if ( (*(_DWORD *)(a3 + 736) & 0x400LL) != 0 )
    {
      KeReleaseSpinLock(v12, v11);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a3 + 736), 0x400uLL);
      KeReleaseSpinLock(v12, v11);
      PciBus_PowerReference(a3, 8);
      PciBus_RetireChildPowerIrps(a3, v13);
    }
    if ( *(_DWORD *)(a3 + 640) )
    {
      v15 = 0;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
      v16 = (struct _KEVENT *)(a3 + 168);
      KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
      for ( j = *(_QWORD *)(a3 + 152); j; j = *(_QWORD *)(j + 152) )
      {
        if ( (*(_DWORD *)(j + 1688) & 0x100LL) != 0 )
          goto LABEL_39;
      }
      goto LABEL_40;
    }
  }
  v23 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 928);
  if ( v23 )
  {
    LOBYTE(v14) = 1;
    v23(*(_QWORD *)(a3 + 904), v14);
  }
LABEL_43:
  v24 = *(void (__fastcall **)(_QWORD))(a3 + 920);
  if ( v24 )
    v24(*(_QWORD *)(a3 + 904));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  while ( 1 )
  {
    v25 = *(_QWORD *)(a3 + 152);
    if ( !v25 )
      break;
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v25 + 176), 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(v25 + 176), 0LL, 0x20u);
    PciDestroyDevice(v25);
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  v26 = *(_QWORD *)(a3 + 976);
  if ( v26 )
  {
    ObfDereferenceObject(*(PVOID *)(v26 + 24));
    ExFreePoolWithTag(*(PVOID *)(a3 + 976), 0x42696350u);
    *(_QWORD *)(a3 + 976) = 0LL;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition(v28, v27);
  PciCommitStateTransition(a3, 2LL);
  if ( !(unsigned int)Feature_3167895864__private_IsEnabledDeviceUsageNoInline() )
    PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, File, 1u, 0x20u);
  v29 = *(_QWORD *)(a3 + 144);
  if ( v29 )
  {
    v30 = *(_DWORD **)(v29 + 1008);
    if ( v30 )
    {
      ExpressBridgeDisableInterrupts(v30);
      ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 1008LL));
      v31 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1008LL);
      if ( *(_DWORD *)(v31 + 132) == 1 )
        WheaRemoveErrorSource(*(unsigned int *)(v31 + 180));
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 1320), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a3 + 1360) )
  {
    LOBYTE(v32) = 1;
    Usb4CleanUpPoFxRelation(a3, v32);
  }
  KeSetEvent((PRKEVENT)(a3 + 1320), 0, 0);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)(a3 + 1368) )
    Usb4UnregisterDriverCallback(a3);
  v33 = *(_QWORD *)(a3 + 144);
  if ( v33 && *(_QWORD *)(v33 + 1008) )
    PciThermalUnregisterDeviceInterface();
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, 0x20u);
  if ( (unsigned int)Feature_3167895864__private_IsEnabledDeviceUsageNoInline() )
    PciRemoveBusFromTree(a3);
  BusPowerUnregisterPep(a3);
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1280));
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1304));
  PciDestroyArbiters(a3);
  v34 = *(_QWORD *)(a3 + 144);
  if ( v34 )
  {
    if ( *(_QWORD *)(v34 + 1008) )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(char **)(*(_QWORD *)(a3 + 144) + 1008LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1008LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a3 + 144), 0x42696350u);
    *(_QWORD *)(a3 + 144) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  if ( *(_QWORD *)(a3 + 880) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  if ( *(_QWORD *)(a3 + 888) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  v35 = *(_DEVICE_OBJECT **)(a3 + 272);
  IoDetachDevice(v35);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a3 + 64));
  v36 = *(_DEVICE_OBJECT **)(a3 + 264);
  *(_QWORD *)(a3 + 64) = 0LL;
  IoDeleteDevice(v36);
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(PciControlDevice->DeviceExtension);
    IoDeleteDevice(PciControlDevice);
    PciControlDevice = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v35, Irp);
}
