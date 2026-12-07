/*
 * XREFs of RtlpInterlockedPopEntrySList
 * Callers:
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@K@Z
 *     CcAllocateWorkQueueEntry
 *     CcWriteBehind
 *     CmpCallCallBacksEx
 *     CmpComputeComponentHashes
 *     CmpCreateKeyBody
 *     CmpExpandPathInfo
 *     EtwpAdjustLastBranchLookasideBuffers
 *     EtwpAdjustStackLookasideBuffers
 *     EtwpCovSampLookasidePop
 *     EtwpEventWriteFull
 *     EtwpFreePlaceholderList
 *     EtwpGetCrimsonStackKey
 *     EtwpGetPlaceholderBuffer
 *     EtwpGetStackLookasideListEntry
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpPopFreeApcEntry
 *     EtwpRegisterUMProvider
 *     EtwpStackDeleteProcessor
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceStackKey
 *     EtwpTraceStackWalk
 *     ExAllocateFromLookasideListEx
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocateFromPagedLookasideList
 *     ExAllocateHeapPool
 *     HalpDmaAcquireBufferMappings
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlFlushRangeListTb
 *     HvlGetGpaPagesAccessState
 *     HvlGetSparseGpaPagesAccessState
 *     HvlLpReadMultipleMsr
 *     HvlLpWriteMultipleMsr
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlpAcquireHypercallPage
 *     HvlpSetPowerProperty
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowSendSyntheticClusterIpiEx
 *     HvlRetargetDeviceInterrupt
 *     HvlSetQpcBias
 *     IoAllocateMdl
 *     IoMakeAssociatedIrpPriv
 *     IopAllocateIrpPrivate
 *     IopAllocateMdl
 *     IopAllocateMiniCompletionPacket
 *     IopAllocRealFileObject
 *     IopCreateFile
 *     KeAllocateInterrupt
 *     KeAllocateXStateContext
 *     MiCreateDecayPfn
 *     MiFreeClonePool
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetPerfectFreeOrZeroPage
 *     MiGetTransitionPageHeatList
 *     MiGetUltraMdlContext
 *     MiInsertPteTracker
 *     MiPruneCachedStackList
 *     MiReclaimUnusedUltraMdlMaps
 *     MiSlistGetFreePage
 *     MiStoreGetWriteSupport
 *     MiWakeOnlyParticipatingProcessorsFromAssignedNode
 *     MiZeroPageCalibrate
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 *     NtCreateEvent
 *     NtCreateMutant
 *     NtCreateSemaphore
 *     NtCreateWaitCompletionPacket
 *     NtQueryInformationThread
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObOpenObjectByNameEx
 *     ObpCaptureObjectName
 *     ObpDeferPushRefDerefInfo
 *     ObReferenceObjectByNameEx
 *     PfFbBufferListCleanup
 *     PfFbLogEntryReserve
 *     PfLogEvent
 *     PfTFullEventListAdd
 *     PspThreadIndexCleanup
 *     RtlpGetRegistryHandle
 *     RtlpStdGetSpaceForTrace
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     VfHandlePoolAlloc
 *     VfPoolCheckForLeaks
 *     ViGrowPoolAllocation
 *     WdipSemFastAllocate
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __stdcall RtlpInterlockedPopEntrySList(PSLIST_HEADER ListHead)
{
  _SLIST_ENTRY *v1; // r8
  unsigned __int64 Alignment; // rbx
  _SLIST_HEADER v3; // rt0
  signed __int32 v6; // [rsp+10h] [rbp+8h] BYREF

  _m_prefetchw(ListHead);
  while ( 1 )
  {
    v1 = (_SLIST_ENTRY *)(ListHead->Region & 0xFFFFFFFFFFFFFFF0uLL);
    if ( !v1 )
    {
      break;
    }
    Alignment = ListHead->Alignment;
    v3 = *ListHead;
    LOWORD(Alignment) = ListHead->Alignment - 1;
    if ( _InterlockedCompareExchange128(
           (volatile signed __int64 *)ListHead,
           (signed __int64)v1->Next,
           Alignment,
           (signed __int64 *)&v3) )
    {
      return v1;
    }
  }
  _InterlockedOr(&v6, 0);
  return v1;
}
