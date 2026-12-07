/*
 * XREFs of RtlpInterlockedPushEntrySList
 * Callers:
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 *     CcFreeWorkQueueEntry
 *     CmpCallCallBacksEx
 *     CmpCleanupPathInfo
 *     CmpCreateKeyBody
 *     CmpGetSymbolicLinkTarget
 *     EtwpApcPoolThunk
 *     EtwpCancelPendingApcs
 *     EtwpCovSampCaptureApcRelease
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampCaptureQueueBuffer
 *     EtwpCovSampCaptureReleaseToLookaside
 *     EtwpCovSampLookasideGrow
 *     EtwpDereferenceStackEntry
 *     EtwpEnableStackCaching
 *     EtwpEventWriteFull
 *     EtwpFinalizePendingApc
 *     EtwpGetCrimsonStackKey
 *     EtwpInsertPlaceholderBuffer
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpPopFreeApcEntry
 *     EtwpPreallocateApcPool
 *     EtwpQueueApc
 *     EtwpReferenceLastBranchLookasideList
 *     EtwpReferenceStackLookasideList
 *     EtwpRegisterUMProvider
 *     EtwpReleaseStackLookasideListEntry
 *     EtwpStackInitializeProcessor
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceStackKey
 *     EtwpTraceStackWalk
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExFreeToLookasideListEx
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     ExpTrackRaiseLimitNotification
 *     ExpWorkerFactoryCheckCreate
 *     FsRtlFastUnlockSingleShared
 *     FsRtlUninitializeBaseMcb
 *     HalpDmaAllocateReservedMappingArray
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReleaseBufferMappings
 *     HalpDmaSyncMapBuffers
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlLpReadMultipleMsr
 *     HvlLpWriteMultipleMsr
 *     HvlpReleaseHypercallPage
 *     HvlpSetPowerProperty
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlSetQpcBias
 *     IoCreateStreamFileObjectEx2
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopAllocRealFileObject
 *     IopCreateFile
 *     IopFreeIrp
 *     IopFreeMiniCompletionPacket
 *     KeAllocateInterrupt
 *     KeFreeInterrupt
 *     KeFreeXStateContext
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     LZNT1DecompressChunkWorkItem
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiDecayPfnFullyInitialized
 *     MiDeleteCloneDescriptor
 *     MiFreeTransitionPageHeatList
 *     MiFreeUltraMdlContext
 *     MiInitializeDecayPfns
 *     MiInsertInPageBlock
 *     MiInsertPageInFreeOrZeroedList
 *     MiPopulateFreeKernelShadowStackCacheEntries
 *     MiPruneCachedStackList
 *     MiQueuePageAccessLog
 *     MiReleasePageFileInfo
 *     MiRemoveNonIdealCachedStacks
 *     MiRemovePteTracker
 *     MiReplenishPageSlist
 *     MiReplenishTransitionPageHeatList
 *     MiRepurposeDecayNode
 *     MiStoreFreeWriteSupport
 *     MiZeroPageCalibrate
 *     MiZeroPageCalibrateDpc
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 *     MmUnmapLockedPages
 *     NtCreateEvent
 *     NtCreateMutant
 *     NtCreateSemaphore
 *     NtCreateWaitCompletionPacket
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObDeleteCapturedInsertInfo
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObpFreeObject
 *     ObpFreeObjectNameBuffer
 *     ObpFreeWorkItemBlock
 *     ObpInitStackAndObjectTables
 *     ObpPushRefDerefInfo
 *     ObReferenceObjectByNameEx
 *     PfFbBufferListAllocate
 *     PfFbBufferListInsertInFree
 *     PfFbLogEntryComplete
 *     PfFbLogEntryReserve
 *     PfLogEvent
 *     PfpReturnAccessBuffer
 *     PfTFullEventListAdd
 *     PopInvokeStateHandlerTargetProcessor
 *     PopInvokeSystemStateHandler
 *     PspThreadIndexCleanup
 *     RtlpGetRegistryHandle
 *     RtlpHpVsContextFree
 *     RtlStdReleaseStackTrace
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 *     VfHandlePoolAlloc
 *     VfPoolDelayFreeIfPossible
 *     ViFreeTrackedPool
 *     ViGrowPoolAllocation
 *     WdipSemFastFree
 *     WheapInitializeEventing
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __stdcall RtlpInterlockedPushEntrySList(PSLIST_HEADER ListHead, PSLIST_ENTRY ListEntry)
{
  _SLIST_HEADER v5; // rax
  _SLIST_ENTRY *Region; // r8
  signed __int64 v7; // rbx
  _SLIST_HEADER v8; // rt0
  unsigned __int8 v9; // tt

  _m_prefetchw(ListHead);
  v5 = *ListHead;
  do
  {
    Region = (_SLIST_ENTRY *)v5.Region;
    LOBYTE(Region) = *((_BYTE *)&v5.HeaderX64 + 8) & 0xF0;
    ListEntry->Next = Region;
    v7 = v5.Alignment + 0x20000;
    LOWORD(v7) = LOWORD(v5.Alignment) + 1;
    v8 = v5;
    v9 = _InterlockedCompareExchange128(
           (volatile signed __int64 *)ListHead,
           (signed __int64)ListEntry,
           v7,
           (signed __int64 *)&v8);
    v5 = v8;
  }
  while ( !v9 );
  return Region;
}
