/*
 * XREFs of KeReleaseInStackQueuedSpinLockFromDpcLevel
 * Callers:
 *     CcDereferenceVacbArray
 *     CcFlushCachePreProcess
 *     CcGetVacbMiss
 *     CcIncrementWriteBehindPriority
 *     CcInitializeCacheMapInternal
 *     CcIsThereDirtyDataEx
 *     CcIsThereDirtyLoggedPages
 *     CcMapAndCopyInToCache
 *     CcNotifyExternalCachesInternal
 *     CcReferenceSharedCacheMapByVacb
 *     CcSerializeWithLazyWriter
 *     CcSetLoggedDataThreshold
 *     CcSetLogHandleForFileEx
 *     CcUninitializeCacheMap
 *     CcUpdateTimeOnLogHandles
 *     CcWaitForUninitializeCacheMap
 *     DifKeReleaseInStackQueuedSpinLockFromDpcLevelWrapper
 *     ExpAcquireFastResourceSharedSlow
 *     ExpConvertFastResourceExclusiveToShared
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseSvmAgentsLock
 *     ExpShareAddressSpaceWithDevice
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReleaseBufferMappings
 *     HalpDmaSyncMapBuffers
 *     HsaAllocatePasidTables
 *     HsaAttachDeviceDomainInternal
 *     HsaFreePasidTables
 *     HsaIommuSendCommand
 *     HsaUpdateRemappingTableInDeviceTableEntry
 *     IoBoostThreadIoPriority
 *     IoGetAttachedDeviceReferenceWithTag
 *     IoGetDeviceAttachmentBaseRef
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IopDereferenceVpbAndFree
 *     IopIncrementVpbRefCount
 *     IopInterlockedDecrementUlong
 *     IvtAllocateContextTable
 *     IvtAllocateScalableModePasidTables
 *     IvtAttachDeviceDomainInternal
 *     IvtConfigureAts
 *     IvtDrainSvmPageRequests
 *     IvtFreeScalableModePasidTables
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 *     IvtLegacyAllocateScalableModePasidTables
 *     IvtLegacyAttachDeviceDomainInternal
 *     IvtLegacyConfigureAts
 *     IvtLegacySetDevicePasidTable
 *     IvtSetDevicePasidTable
 *     KeInsertByKeyDeviceQueue
 *     KeInsertDeviceQueue
 *     KeReleaseInStackQueuedSpinLockForDpc
 *     KeRemoveByKeyDeviceQueue
 *     KeRemoveDeviceQueue
 *     KeStartThread
 *     KeTerminateThread
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbDeferredProcessingWorker
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryRemoveFromTree
 *     KiAbForceProcessLockEntry
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessThreadLocks
 *     KiAbReleaseLocksForEntry
 *     MiCaptureDeleteHierarchy
 *     MiDeleteVaDirect
 *     MiGetNextPageTablePte
 *     MiLockPageLeafPageTable
 *     MiProbeAndLockPages
 *     MiReleaseWalkLocks
 *     MiResolvePageTablePage
 *     MiUnlockProbePacketWorkingSet
 *     MiUnlockWorkingSetOptimal
 *     MiWalkPageTablesRecursively
 *     PnprMirrorMarkedPages
 *     WmipNotificationIrpCancel
 * Callees:
 *     KeDisableInterrupts
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 */

void __stdcall KeReleaseInStackQueuedSpinLockFromDpcLevel(PKLOCK_QUEUE_HANDLE LockHandle)
{
  __int64 Next; // rax
  unsigned __int64 *volatile Lock; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // di
  __int64 v7; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v10; // eax
  __int64 v11; // rdx
  unsigned __int32 v12; // ett
  signed __int32 v13[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)LockHandle, retaddr);
    return;
  }
  _m_prefetchw(LockHandle);
  Next = (__int64)LockHandle->LockQueue.Next;
  if ( !LockHandle->LockQueue.Next )
  {
    if ( LockHandle == (PKLOCK_QUEUE_HANDLE)_InterlockedCompareExchange64(
                                              (volatile signed __int64 *)LockHandle->LockQueue.Lock,
                                              0LL,
                                              (signed __int64)LockHandle) )
    {
      return;
    }
    Next = KxWaitForLockChainValid((__int64 *)LockHandle);
  }
  LockHandle->LockQueue.Next = 0LL;
  Lock = LockHandle->LockQueue.Lock;
  if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)Lock)) & 4) != 0 )
  {
    _InterlockedOr(v13, 0);
    v6 = KeDisableInterrupts();
    KiHaltOnAddressWakeEntireList(v7, _InterlockedExchange64((volatile __int64 *)(v5 + 8 * v4), 0LL));
    if ( v6 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v10 = *SchedulerAssist;
        do
        {
          v11 = v10;
          LODWORD(v11) = v10 & 0xFFDFFFFF;
          v12 = v10;
          v10 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v10 & 0xFFDFFFFF, v10);
        }
        while ( v12 != v10 );
        if ( (v10 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb, v11, SchedulerAssist);
        }
      }
      _enable();
    }
  }
}
