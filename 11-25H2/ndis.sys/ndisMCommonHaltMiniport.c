/*
 * XREFs of ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 * Callers:
 *     ?ndisMHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisPmHaltMiniport@@_Y2PAGENPNP@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCancelInitModeTimeoutTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisCancelMediaDisconnectTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelWakeUpDpcTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMAbortPackets@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAX@Z
 *     ?ndisMAbortRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMakeWatchdog@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@@wil@@PEAXK0K_K@Z
 *     ?ndisMDeQueueWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAPEAXPEAP6AXPEAX3@Z@Z
 *     ?ndisMInvokeHalt@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_HALT_ACTION@@@Z
 *     ?ndisNDKCleanup@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNdkPcwMiniportCleanup@@YAXPEAX@Z
 *     ?ndisPDCleanupPDBlock@@YAXPEAU_NDIS_PD_BLOCK@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSelectiveSuspendFree@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YA_NPEAX_J@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?ndisWaitForResetCompletion@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NdisMSleep
 *     PktMonClientComponentUnregister
 *     WPP_RECORDER_SF_LqZ
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMCommonHaltMiniport(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  void (__fastcall *PacketIndicateHandler)(void *, _NDIS_PACKET **, unsigned int); // r14
  __int16 v3; // r15
  char v4; // r12
  KIRQL v6; // dl
  enum _NDIS_HALT_ACTION v7; // esi
  struct _NDIS_NDK_BLOCK *NDKBlock; // rcx
  KIRQL v9; // dl
  char v10; // bl
  KIRQL v11; // dl
  KIRQL v12; // dl
  char v13; // bl
  KIRQL v14; // dl
  KIRQL v15; // dl
  KIRQL v16; // dl
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int *v19; // rcx
  unsigned int InterlockedFlags; // eax
  unsigned int v21; // ett
  int v22; // eax
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // rax
  KIRQL v24; // dl
  _SINGLE_LIST_ENTRY *Next; // rcx
  _SINGLE_LIST_ENTRY *v26; // rcx
  _SINGLE_LIST_ENTRY *v27; // rcx
  _NDIS_OBJECT_HEADER *MediaSpecificAttributes; // rcx
  unsigned __int8 *AllocatedPortIndices; // rcx
  char v30; // bl
  unsigned int *ndisSupportedOidList; // rcx
  unsigned __int8 *AllocatedQueueIndices; // rcx
  unsigned __int8 *AllocatedReceiveFilterIndices; // rcx
  unsigned __int8 *AllocatedVPortIndices; // rcx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *ReceiveFilterHwCapabilities; // rcx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *ReceiveFilterCurrentCapabilities; // rcx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *TopReceiveFilterCurrentCapabilities; // rcx
  _NDIS_NIC_SWITCH_CAPABILITIES *NicSwitchHwCapabilities; // rcx
  _NDIS_NIC_SWITCH_CAPABILITIES *NicSwitchCurrentCapabilities; // rcx
  _NDIS_NIC_SWITCH_CAPABILITIES *TopNicSwitchCurrentCapabilities; // rcx
  _NDIS_SRIOV_CAPABILITIES *SriovHwCapabilities; // rcx
  _NDIS_SRIOV_CAPABILITIES *SriovCurrentCapabilities; // rcx
  _NDIS_SRIOV_CAPABILITIES *TopSriovCurrentCapabilities; // rcx
  _NDIS_QOS_CAPABILITIES *QosHwCapabilities; // rcx
  _NDIS_QOS_CAPABILITIES *QosCurrentCapabilities; // rcx
  _NDIS_QOS_PARAMETERS *QosOperationalParameters; // rcx
  _NDIS_QOS_PARAMETERS *QosRemoteParameters; // rcx
  struct _NDIS_PD_BLOCK *PDBlock; // rcx
  _NDIS_TIMESTAMP_CAPABILITIES *HwTimestampCurrentConfig; // rcx
  _NDIS_TIMESTAMP_CAPABILITIES *HwTimestampCapabilities; // rcx
  _NDIS_TIMESTAMP_CAPABILITIES *TopTimestampConfig; // rcx
  _NDIS_TIMESTAMP_CAPABILITIES *TopHwTimestampCapabilities; // rcx
  _NDIS_PHYSICAL_PERFORMANCE_COUNTERS *PhysicalPerformanceCounters; // rcx
  _NDIS_MINIPORT_STATS *BottomIfStats; // rcx
  KIRQL v55; // dl
  struct _NDIS_OPEN_BLOCK *v56; // rdx
  void *v57; // r8
  _NDIS_AF_LIST *CallMgrAfList; // rcx
  _NDIS_AF_LIST *NextAf; // rbx
  KIRQL v60; // dl
  _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF
  KIRQL NewIrql; // [rsp+A0h] [rbp+40h] BYREF
  int v63; // [rsp+A8h] [rbp+48h]
  struct NDISWATCHDOG__ *v64; // [rsp+B0h] [rbp+50h] BYREF

  v63 = a2;
  PacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMDummyIndicatePacket;
  NewIrql = 0;
  v3 = a2;
  memset(&Event, 0, sizeof(Event));
  v4 = a2 & 0x10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x1Bu,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  v6 = NewIrql;
  a1->PnPFlags |= 0xA0000u;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v6);
  ndisWaitForResetCompletion(a1);
  if ( (v3 & 4) != 0 )
  {
    IoSetDeviceInterfaceState(&a1->SymbolicLinkName, 0);
  }
  if ( (v3 & 0x40) != 0 )
  {
    IoSetDeviceInterfaceState(&a1->DevinterfaceNetSymbolicLinkName, 0);
  }
  if ( (v3 & 0x100) != 0 && a1->DevinterfaceVirtSymbolicLinkName.Buffer )
  {
    IoSetDeviceInterfaceState(&a1->DevinterfaceVirtSymbolicLinkName, 0);
    RtlFreeUnicodeString(&a1->DevinterfaceVirtSymbolicLinkName);
    a1->DevinterfaceVirtSymbolicLinkName.Buffer = 0LL;
  }
  v7 = NdisHaltDevicePoweredDown;
  if ( (v3 & 2) != 0 )
  {
    IoWMIRegistrationControl(a1->DeviceObject, 2u);
  }
  if ( (v3 & 8) != 0 )
  {
    ndisCancelWakeUpDpcTimer(a1);
  }
  ndisCancelInitModeTimeoutTimer(a1, 1);
  NDKBlock = (struct _NDIS_NDK_BLOCK *)a1->NDKBlock;
  if ( NDKBlock )
  {
    ndisNdkPcwMiniportCleanup(NDKBlock);
  }
  while ( 1 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    if ( !a1->LockAcquired )
    {
      break;
    }
    v9 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v9);
    KeStallExecutionProcessor(1u);
  }
  a1->LockAcquired = 1;
  a1->LockThread = KeGetCurrentThread();
  if ( a1->OidRequestList.Flink != &a1->OidRequestList || (a1->WSyncFlags & 1) != 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v10 = 1;
    a1->AllRequestsCompletedEvent = &Event;
  }
  else
  {
    v10 = 0;
  }
  v11 = NewIrql;
  a1->LockAcquired = 0;
  a1->LockThread = 0LL;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v11);
  if ( v10 )
  {
    ndisWaitForKernelObject(&Event);
  }
  while ( 1 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    if ( !a1->LockAcquired )
    {
      break;
    }
    v12 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v12);
    KeStallExecutionProcessor(1u);
  }
  a1->LockAcquired = 1;
  a1->LockThread = KeGetCurrentThread();
  if ( a1->DirectOidRequestCount )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v13 = 1;
    a1->AllDirectRequestsCompletedEvent = &Event;
  }
  else
  {
    v13 = 0;
  }
  v14 = NewIrql;
  a1->LockAcquired = 0;
  a1->LockThread = 0LL;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v14);
  if ( v13 )
  {
    ndisWaitForKernelObject(&Event);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  if ( a1->NsiOpenReferences )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v15 = NewIrql;
    a1->NsiRequestsCompletedEvent = &Event;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v15);
    ndisWaitForKernelObject(&Event);
    a1->NsiRequestsCompletedEvent = 0LL;
  }
  else
  {
    v16 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v16);
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x8000) != 0 )
  {
    PacketIndicateHandler = a1->PacketIndicateHandler;
    a1->PacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMDummyIndicatePacket;
    while ( a1->IndicatedPacketsCount )
    {
      NdisMSleep(0x3E8u);
    }
  }
  if ( v4 )
  {
    if ( (int)mem::ReadNoFence<unsigned long,void>(&a1->Flags) >= 0 )
    {
      if ( (a1->PnPFlags & 0x100) != 0 )
      {
        v7 = NdisHaltDeviceFailed;
      }
      else
      {
        v7 = NdisHaltDeviceSurpriseRemoved;
        if ( (mem::ReadNoFence<unsigned long,void>(v19) & 0x8000) != 0 && a1->PnPDeviceState == NdisPnPDeviceStopped )
        {
          v7 = NdisHaltDeviceInstanceDeInitialized;
        }
        else
        {
          _m_prefetchw(&a1->InterlockedFlags);
          InterlockedFlags = a1->InterlockedFlags;
          do
          {
            v21 = InterlockedFlags;
            InterlockedFlags = _InterlockedCompareExchange(
                                 (volatile signed __int32 *)&a1->InterlockedFlags,
                                 InterlockedFlags,
                                 InterlockedFlags);
          }
          while ( v21 != InterlockedFlags );
          if ( (InterlockedFlags & 0x200) == 0 )
          {
            v22 = 0;
            if ( a1->PnPDeviceState == NdisPnPDeviceStopped )
            {
              v22 = 6;
            }
            v7 = v22;
          }
        }
      }
    }
  }
  else
  {
    v7 = NdisHaltDeviceInitializationFailed;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v17,
      v18,
      0x1Cu,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      v7,
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
  if ( a1->MajorNdisVersion < 6u )
  {
    ((void (__fastcall *)(void *))a1->DriverHandle->MiniportDriverCharacteristics.HaltHandlerEx)(a1->MiniportAdapterContext);
  }
  else if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x100) == 0 )
  {
    ndisMakeWatchdog(
      &v64,
      (unsigned int *)&a1->Header.Type,
      34,
      a1->DriverHandle->MiniportDriverCharacteristics.HaltHandlerEx,
      ndisWatchdogPnPTimeout,
      0LL);
    ndisMInvokeHalt(a1, v7);
    wil::details::unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>(&v64);
  }
  a1->State = NdisMiniportHalted;
  ndisLogMiniportEvent(a1, 0x34u);
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x8000) != 0 )
  {
    a1->PacketIndicateHandler = PacketIndicateHandler;
  }
  a1->PnPFlags &= ~0x80000u;
  ndisCancelMediaDisconnectTimer(a1);
  if ( (a1->PnPFlags & 0x4000) == 0 )
  {
    if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x40) != 0 )
    {
      ndisDereferenceDmaAdapter(a1->MiniportSGDmaBlock);
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    MiniportSGDmaBlock = a1->MiniportSGDmaBlock;
    v24 = NewIrql;
    if ( MiniportSGDmaBlock )
    {
      MiniportSGDmaBlock->DmaResourcesReleasedEvent = &Event;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v24);
      ndisWaitForKernelObject(&Event, 30000LL);
    }
    else
    {
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v24);
    }
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFFFFFBF);
  }
  if ( a1->GeneralAttributes )
  {
    a1->GeneralAttributes = 0LL;
  }
  while ( 1 )
  {
    Next = a1->PatternList.Next;
    if ( !Next )
    {
      break;
    }
    a1->PatternList = (_SINGLE_LIST_ENTRY)Next->Next;
    ExFreePoolWithTag(Next, 0);
  }
  while ( 1 )
  {
    v26 = a1->WOLPatternList.Next;
    if ( !v26 )
    {
      break;
    }
    a1->WOLPatternList = (_SINGLE_LIST_ENTRY)v26->Next;
    ExFreePoolWithTag(v26, 0);
  }
  while ( 1 )
  {
    v27 = a1->PMProtocolOffloadList.Next;
    if ( !v27 )
    {
      break;
    }
    a1->PMProtocolOffloadList = (_SINGLE_LIST_ENTRY)v27->Next;
    ExFreePoolWithTag(v27, 0);
  }
  MediaSpecificAttributes = a1->MediaSpecificAttributes;
  if ( MediaSpecificAttributes )
  {
    ExFreePoolWithTag(MediaSpecificAttributes, 0);
    a1->MediaSpecificAttributes = 0LL;
  }
  AllocatedPortIndices = a1->AllocatedPortIndices;
  if ( AllocatedPortIndices )
  {
    ExFreePoolWithTag(AllocatedPortIndices, 0);
    a1->AllocatedPortIndices = 0LL;
    a1->AllocatedPortIndicesLength = 0;
  }
  v30 = v63;
  if ( (v63 & 0x80u) != 0 )
  {
    ndisSupportedOidList = a1->ndisSupportedOidList;
    if ( ndisSupportedOidList )
    {
      ExFreePoolWithTag(ndisSupportedOidList, 0);
      a1->ndisSupportedOidList = 0LL;
      a1->ndisSupportedOidListLength = 0;
    }
  }
  AllocatedQueueIndices = a1->AllocatedQueueIndices;
  if ( AllocatedQueueIndices )
  {
    ExFreePoolWithTag(AllocatedQueueIndices, 0);
    a1->AllocatedQueueIndices = 0LL;
    a1->AllocatedQueueIndicesLength = 0;
  }
  AllocatedReceiveFilterIndices = a1->AllocatedReceiveFilterIndices;
  if ( AllocatedReceiveFilterIndices )
  {
    ExFreePoolWithTag(AllocatedReceiveFilterIndices, 0);
    a1->AllocatedReceiveFilterIndices = 0LL;
    a1->AllocatedReceiveFilterIndicesLength = 0;
  }
  AllocatedVPortIndices = a1->AllocatedVPortIndices;
  if ( AllocatedVPortIndices )
  {
    ExFreePoolWithTag(AllocatedVPortIndices, 0);
    a1->AllocatedVPortIndices = 0LL;
    a1->AllocatedVPortIndicesLength = 0;
  }
  ReceiveFilterHwCapabilities = a1->ReceiveFilterHwCapabilities;
  if ( ReceiveFilterHwCapabilities )
  {
    ExFreePoolWithTag(ReceiveFilterHwCapabilities, 0);
    a1->ReceiveFilterHwCapabilities = 0LL;
  }
  ReceiveFilterCurrentCapabilities = a1->ReceiveFilterCurrentCapabilities;
  if ( ReceiveFilterCurrentCapabilities )
  {
    ExFreePoolWithTag(ReceiveFilterCurrentCapabilities, 0);
    a1->ReceiveFilterCurrentCapabilities = 0LL;
  }
  TopReceiveFilterCurrentCapabilities = a1->TopReceiveFilterCurrentCapabilities;
  if ( TopReceiveFilterCurrentCapabilities )
  {
    ExFreePoolWithTag(TopReceiveFilterCurrentCapabilities, 0);
    a1->TopReceiveFilterCurrentCapabilities = 0LL;
  }
  NicSwitchHwCapabilities = a1->NicSwitchHwCapabilities;
  if ( NicSwitchHwCapabilities )
  {
    ExFreePoolWithTag(NicSwitchHwCapabilities, 0);
    a1->NicSwitchHwCapabilities = 0LL;
  }
  NicSwitchCurrentCapabilities = a1->NicSwitchCurrentCapabilities;
  if ( NicSwitchCurrentCapabilities )
  {
    ExFreePoolWithTag(NicSwitchCurrentCapabilities, 0);
    a1->NicSwitchCurrentCapabilities = 0LL;
  }
  TopNicSwitchCurrentCapabilities = a1->TopNicSwitchCurrentCapabilities;
  if ( TopNicSwitchCurrentCapabilities )
  {
    ExFreePoolWithTag(TopNicSwitchCurrentCapabilities, 0);
    a1->TopNicSwitchCurrentCapabilities = 0LL;
  }
  SriovHwCapabilities = a1->SriovHwCapabilities;
  if ( SriovHwCapabilities )
  {
    ExFreePoolWithTag(SriovHwCapabilities, 0);
    a1->SriovHwCapabilities = 0LL;
  }
  SriovCurrentCapabilities = a1->SriovCurrentCapabilities;
  if ( SriovCurrentCapabilities )
  {
    ExFreePoolWithTag(SriovCurrentCapabilities, 0);
    a1->SriovCurrentCapabilities = 0LL;
  }
  TopSriovCurrentCapabilities = a1->TopSriovCurrentCapabilities;
  if ( TopSriovCurrentCapabilities )
  {
    ExFreePoolWithTag(TopSriovCurrentCapabilities, 0);
    a1->TopSriovCurrentCapabilities = 0LL;
  }
  QosHwCapabilities = a1->QosHwCapabilities;
  if ( QosHwCapabilities )
  {
    ExFreePoolWithTag(QosHwCapabilities, 0);
    a1->QosHwCapabilities = 0LL;
  }
  QosCurrentCapabilities = a1->QosCurrentCapabilities;
  if ( QosCurrentCapabilities )
  {
    ExFreePoolWithTag(QosCurrentCapabilities, 0);
    a1->QosCurrentCapabilities = 0LL;
  }
  QosOperationalParameters = a1->QosOperationalParameters;
  if ( QosOperationalParameters )
  {
    ExFreePoolWithTag(QosOperationalParameters, 0);
    a1->QosOperationalParameters = 0LL;
    a1->QosOperationalParametersBufferSize = 0;
  }
  QosRemoteParameters = a1->QosRemoteParameters;
  if ( QosRemoteParameters )
  {
    ExFreePoolWithTag(QosRemoteParameters, 0);
    a1->QosRemoteParameters = 0LL;
    a1->QosRemoteParametersBufferSize = 0;
  }
  if ( a1->NDKBlock )
  {
    ndisNDKCleanup(a1);
    a1->NDKBlock = 0LL;
  }
  PDBlock = a1->PDBlock;
  if ( PDBlock )
  {
    ndisPDCleanupPDBlock(PDBlock);
  }
  HwTimestampCurrentConfig = a1->HwTimestampCurrentConfig;
  if ( HwTimestampCurrentConfig )
  {
    ExFreePoolWithTag(HwTimestampCurrentConfig, 0);
    a1->HwTimestampCurrentConfig = 0LL;
  }
  HwTimestampCapabilities = a1->HwTimestampCapabilities;
  if ( HwTimestampCapabilities )
  {
    ExFreePoolWithTag(HwTimestampCapabilities, 0);
    a1->HwTimestampCapabilities = 0LL;
  }
  TopTimestampConfig = a1->TopTimestampConfig;
  if ( TopTimestampConfig )
  {
    ExFreePoolWithTag(TopTimestampConfig, 0);
    a1->TopTimestampConfig = 0LL;
  }
  TopHwTimestampCapabilities = a1->TopHwTimestampCapabilities;
  if ( TopHwTimestampCapabilities )
  {
    ExFreePoolWithTag(TopHwTimestampCapabilities, 0);
    a1->TopHwTimestampCapabilities = 0LL;
  }
  PhysicalPerformanceCounters = a1->PhysicalPerformanceCounters;
  if ( PhysicalPerformanceCounters )
  {
    ExFreePoolWithTag(PhysicalPerformanceCounters, 0);
    a1->PhysicalPerformanceCounters = 0LL;
  }
  if ( a1->SelectiveSuspend )
  {
    ndisSelectiveSuspendFree(a1);
  }
  PktMonClientComponentUnregister(&a1->PktMonComp);
  if ( a1 == ndisMiniportTrackAlloc )
  {
    ndisMiniportTrackAlloc = 0LL;
  }
  BottomIfStats = a1->BottomIfStats;
  if ( BottomIfStats )
  {
    memset(BottomIfStats, 0, 112LL * ndisMaxNumberOfProcessors);
  }
  if ( a1->TimerQueue )
  {
    goto LABEL_156;
  }
  if ( a1->Interrupt )
  {
    goto LABEL_140;
  }
  if ( a1->InterruptEx )
  {
LABEL_156:
    if ( a1->Interrupt )
    {
LABEL_140:
      DbgPrintEx(
        0x78u,
        0,
        " ***NDIS*** : Miniport %Z - %s\n",
        a1->pAdapterInstanceName,
        "Halting without deregistering interrupt");
      KeBugCheckEx(
        0x7Cu,
        (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFFBuLL) + 13,
        (ULONG_PTR)a1,
        (ULONG_PTR)a1->Interrupt,
        0LL);
    }
    if ( a1->InterruptEx )
    {
      DbgPrintEx(
        0x78u,
        0,
        " ***NDIS*** : Miniport %Z - %s\n",
        a1->pAdapterInstanceName,
        "Halting without deregistering interrupt");
      KeBugCheckEx(
        0x7Cu,
        (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFFBuLL) + 13,
        (ULONG_PTR)a1,
        (ULONG_PTR)a1->InterruptEx,
        0LL);
    }
    if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80) == 0 )
    {
      DbgPrintEx(
        0x78u,
        0,
        " ***NDIS*** : Miniport %Z - %s\n",
        a1->pAdapterInstanceName,
        "Halting without deregistering timer");
      KeBugCheckEx(
        0x7Cu,
        (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFFBuLL) + 14,
        (ULONG_PTR)a1,
        (ULONG_PTR)a1->TimerQueue,
        0LL);
    }
  }
  while ( 1 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    if ( !a1->LockAcquired )
    {
      break;
    }
    v55 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v55);
    KeStallExecutionProcessor(1u);
  }
  a1->LockAcquired = 1;
  a1->LockThread = KeGetCurrentThread();
  ndisMAbortPackets(a1, v56, v57);
  ndisMDeQueueWorkItem(a1, NdisWorkItemRequest, 0LL, 0LL);
  ndisMAbortRequests(a1);
  if ( (v30 & 0x20) != 0 )
  {
    CallMgrAfList = a1->CallMgrAfList;
    a1->CallMgrAfList = 0LL;
    if ( CallMgrAfList )
    {
      do
      {
        NextAf = CallMgrAfList->NextAf;
        ExFreePoolWithTag(CallMgrAfList, 0);
        CallMgrAfList = NextAf;
      }
      while ( NextAf );
    }
  }
  v60 = NewIrql;
  a1->LockAcquired = 0;
  a1->LockThread = 0LL;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v60);
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80) == 0 )
  {
    a1->MiniportAdapterContext = 0LL;
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x1Du,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      a1);
  }
}
