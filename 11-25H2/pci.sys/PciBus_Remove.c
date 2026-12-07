/*
 * XREFs of PciBus_Remove
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     BusPowerUnregisterPep
 *     ExpressBridgeDisableInterrupts
 *     ExpressBridgeDisconnectInterrupt
 *     ExpressDestroyVirtualBridge
 *     Feature_3167895864__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     PciBeginStateTransition
 *     PciBus_DisarmForWake
 *     PciBus_PowerReference
 *     PciBus_RetireChildPowerIrps
 *     PciBus_RundownPmeWorkItems
 *     PciBus_RunDownWake
 *     PciCleanupCtrlDevExt
 *     PciCommitStateTransition
 *     PciDestroyArbiters
 *     PciDestroyDevice
 *     PciDestroyResourceHint
 *     PciDestroyRootBus
 *     PciFpbFdoDestroyNode
 *     PciHibernateInfoUpdate
 *     PciIsInTransitionToState
 *     PciRemoveBusFromTree
 *     PciThermalUnregisterDeviceInterface
 *     Usb4CleanUpPoFxRelation
 *     Usb4UnregisterDriverCallback
 *     WPP_RECORDER_SF_Dq
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rcx
  KIRQL v6; // bl
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  KIRQL v13; // al
  KSPIN_LOCK *v14; // rcx
  __int64 v15; // rdx
  char v16; // bl
  _KEVENT *v17; // rsi
  __int64 j; // rcx
  KIRQL v19; // si
  RECORDER_LOG Default; // rax
  __int64 i; // rcx
  void (__fastcall *v22)(_QWORD, __int64); // rax
  void (__fastcall *v23)(_QWORD); // rax
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  _DWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  RECORDER_LOG v33; // rdx
  RECORDER_LOG v34; // rdx
  _DEVICE_OBJECT *v35; // rbx
  _DEVICE_OBJECT *v36; // rcx

  v4 = *(_QWORD **)(a3 + 968);
  if ( v4 )
  {
    PciDestroyResourceHint(v4);
    *(_QWORD *)(a3 + 968) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1216) & 1) != 0 )
  {
    PciFpbFdoDestroyNode(a3 + 1024);
  }
  if ( !(unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL));
    if ( (*(_DWORD *)(a3 + 736) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 736), 0xFFFFFFFFEFFFFFFFuLL);
      v7 = *(_QWORD *)(a3 + 528);
      if ( *(_QWORD *)(v7 + 8) != a3 + 528 || (v8 = *(_QWORD **)(a3 + 536), *v8 != a3 + 528) )
      {
        __fastfail(3u);
      }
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
      {
        PciBus_DisarmForWake(a3);
      }
    }
  }
  PciBus_RunDownWake(a3);
  if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
  {
    PciBus_RundownPmeWorkItems(a3, v11, v12);
    if ( (*(_BYTE *)(a3 + 736) & 0x40) == 0 )
    {
      goto LABEL_43;
    }
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 576));
    if ( (*(_DWORD *)(a3 + 736) & 0x400LL) != 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_Dq(
        Default,
        2u,
        2u,
        0xBu,
        (LPGUID)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
        *(_DWORD *)(a3 + 292),
        a3);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 576), v19);
    if ( *(_DWORD *)(a3 + 640) )
    {
      v16 = 0;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
      v17 = (_KEVENT *)(a3 + 168);
      KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
      for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
      {
        if ( (*(_DWORD *)(i + 1688) & 0x100LL) != 0 )
        {
LABEL_39:
          v16 = 1;
          break;
        }
      }
LABEL_40:
      KeSetEvent(v17, 0, 0);
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      if ( v16 )
      {
        goto LABEL_43;
      }
    }
  }
  else
  {
    if ( (*(_BYTE *)(a3 + 736) & 0x40) == 0 )
    {
      goto LABEL_43;
    }
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 576));
    v14 = (KSPIN_LOCK *)(a3 + 576);
    if ( (*(_DWORD *)(a3 + 736) & 0x400LL) != 0 )
    {
      KeReleaseSpinLock(v14, v13);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a3 + 736), 0x400uLL);
      KeReleaseSpinLock(v14, v13);
      PciBus_PowerReference(a3, 8);
      PciBus_RetireChildPowerIrps(a3);
    }
    if ( *(_DWORD *)(a3 + 640) )
    {
      v16 = 0;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
      v17 = (_KEVENT *)(a3 + 168);
      KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
      for ( j = *(_QWORD *)(a3 + 152); j; j = *(_QWORD *)(j + 152) )
      {
        if ( (*(_DWORD *)(j + 1688) & 0x100LL) != 0 )
        {
          goto LABEL_39;
        }
      }
      goto LABEL_40;
    }
  }
  v22 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 928);
  if ( v22 )
  {
    LOBYTE(v15) = 1;
    v22(*(_QWORD *)(a3 + 904), v15);
  }
LABEL_43:
  v23 = *(void (__fastcall **)(_QWORD))(a3 + 920);
  if ( v23 )
  {
    v23(*(_QWORD *)(a3 + 904));
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  while ( 1 )
  {
    v24 = *(_QWORD *)(a3 + 152);
    if ( !v24 )
    {
      break;
    }
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v24 + 176), 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(v24 + 176), 0LL, 0x20u);
    PciDestroyDevice(v24);
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  v25 = *(_QWORD *)(a3 + 976);
  if ( v25 )
  {
    ObfDereferenceObject(*(PVOID *)(v25 + 24));
    ExFreePoolWithTag(*(PVOID *)(a3 + 976), 'BicP');
    *(_QWORD *)(a3 + 976) = 0LL;
  }
  if ( !PciIsInTransitionToState(a3, 2) )
  {
    PciBeginStateTransition(v27, v26);
  }
  PciCommitStateTransition(a3, 2);
  if ( !(unsigned int)Feature_3167895864__private_IsEnabledDeviceUsageNoInline() )
  {
    PciRemoveBusFromTree((_QWORD *)a3);
  }
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, File, 1u, 0x20u);
  v28 = *(_QWORD *)(a3 + 144);
  if ( v28 )
  {
    v29 = *(_DWORD **)(v28 + 1008);
    if ( v29 )
    {
      ExpressBridgeDisableInterrupts(v29);
      ExpressBridgeDisconnectInterrupt(*(_DWORD **)(*(_QWORD *)(a3 + 144) + 1008LL));
      v30 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1008LL);
      if ( *(_DWORD *)(v30 + 132) == 1 )
      {
        WheaRemoveErrorSource(*(_DWORD *)(v30 + 180));
      }
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 1320), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a3 + 1360) )
  {
    Usb4CleanUpPoFxRelation(a3, 1);
  }
  KeSetEvent((PRKEVENT)(a3 + 1320), 0, 0);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)(a3 + 1368) )
  {
    Usb4UnregisterDriverCallback((_IO_REMOVE_LOCK *)a3);
  }
  v31 = *(_QWORD *)(a3 + 144);
  if ( v31 && *(_QWORD *)(v31 + 1008) )
  {
    PciThermalUnregisterDeviceInterface(v31);
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, 0x20u);
  if ( (unsigned int)Feature_3167895864__private_IsEnabledDeviceUsageNoInline() )
  {
    PciRemoveBusFromTree((_QWORD *)a3);
  }
  BusPowerUnregisterPep(a3);
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1280));
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1304));
  PciDestroyArbiters(a3);
  v32 = *(_QWORD *)(a3 + 144);
  if ( v32 )
  {
    if ( *(_QWORD *)(v32 + 1008) )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(char **)(*(_QWORD *)(a3 + 144) + 1008LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1008LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a3 + 144), 'BicP');
    *(_QWORD *)(a3 + 144) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  v33 = *(RECORDER_LOG *)(a3 + 880);
  if ( v33 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v33);
  }
  v34 = *(RECORDER_LOG *)(a3 + 888);
  if ( v34 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v34);
  }
  v35 = *(_DEVICE_OBJECT **)(a3 + 272);
  IoDetachDevice(v35);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a3 + 64));
  v36 = *(_DEVICE_OBJECT **)(a3 + 264);
  *(_QWORD *)(a3 + 64) = 0LL;
  IoDeleteDevice(v36);
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt((_QWORD *)PciControlDevice->DeviceExtension);
    IoDeleteDevice(PciControlDevice);
    PciControlDevice = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v35, Irp);
}
