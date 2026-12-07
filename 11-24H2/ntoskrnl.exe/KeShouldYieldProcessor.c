/*
 * XREFs of KeShouldYieldProcessor
 * Callers:
 *     IopMcShouldYield
 *     KeAlertMultipleThreadByThreadId
 *     MiAddPagesToEnclave
 *     MiArePageContentsZero
 *     MiBuildPhysicalPageFreeChain
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiCommitEnclavePages
 *     MiCommitPoolMemory
 *     MiConvertActiveLargePageToSmall
 *     MiConvertLargeActivePageToChain
 *     MiConvertLargeFreePageToActive
 *     MiConvertSmallPageRangeToLarge
 *     MiDecommitHardwareEnclavePages
 *     MiDecrementLargeSubsections
 *     MiDeleteEmptySubsections
 *     MiDeleteStaleCacheMaps
 *     MiDemoteSlabEntriesDpc
 *     MiDereferenceIoPages
 *     MiDispatchFault
 *     MiDoGangAssignment
 *     MiEnableLargeSubsection
 *     MiFastTrimWorkingSet
 *     MiFillPoolCommitPageTable
 *     MiFlushFileOnlyDeleteChain
 *     MiGetPageChain
 *     MiGetPageChainYield
 *     MiGetWorkingSetInfoList
 *     MiHugePurgeZeroList
 *     MiInitializeDynamicPfns
 *     MiInitializeLargeMdlLeafPfns
 *     MiInitializeMdlBatchPages
 *     MiInsertViewOfPhysicalSection
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapUserLargePages
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMoveDirtyBitsToPfns
 *     MiPreparePhysicalPagesMdlForFree
 *     MiProbePacketContended
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiPurgeSubsection
 *     MiPurgeZeroListHead
 *     MiQueryAddressSpan
 *     MiQueryVaPhysicalContiguity
 *     MiReferenceIoPages
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiScrubLargeMappedPage
 *     MiSetGraphicsPtes
 *     MiSetProtectionOnSection
 *     MiSharePages
 *     MiSoftFaultMappedView
 *     MiSoloZeroHugeRange
 *     MiStoreWriteModifiedPages
 *     MiTransferPartitionPageRun
 *     MiUnlockMdlWritePages
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiWritePageFileHash
 *     MiZeroPageCalibrateDpc
 *     MmUnlockPages
 *     NtGetWriteWatch
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 */

LOGICAL KeShouldYieldProcessor(void)
{
  struct _KPRCB *CurrentPrcb; // rax
  LOGICAL v1; // ebx
  int v2; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // esi
  unsigned int DpcTimeCount; // ebp
  _KTHREAD *NextThread; // rcx
  int v8; // edi
  struct _KPRCB *v9; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  unsigned __int32 v13; // ett

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0;
  v2 = 0;
  DpcRequestSummary = CurrentPrcb->DpcRequestSummary;
  DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
  DpcTimeCount = CurrentPrcb->DpcTimeCount;
  if ( (DpcRequestSummary & 1) != 0 )
  {
    v8 = 1;
    v2 = 1;
    if ( DpcTimeCount <= 7 )
    {
      goto LABEL_6;
    }
    if ( CurrentPrcb->QuantumEnd )
    {
      goto LABEL_9;
    }
LABEL_16:
    if ( (DpcRequestSummary & 0x1E) != 0 )
    {
      v8 = 5;
      goto LABEL_9;
    }
    if ( CurrentPrcb->CurrentThread != CurrentPrcb->IdleThread )
    {
      v8 = 6;
      goto LABEL_9;
    }
LABEL_24:
    _disable();
    CurrentPrcb->DpcWatchdogCount = 0;
    CurrentPrcb->DpcTimeCount = 0;
    v9 = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)v9->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        LODWORD(v12) = v11 & 0xFFDFFFFF;
        v13 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v13 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v9, v12, SchedulerAssist);
      }
    }
    _enable();
    v8 = 0;
    goto LABEL_9;
  }
  if ( CurrentPrcb->NestingLevel )
  {
    if ( DpcWatchdogCount <= 7 )
    {
      return 0;
    }
    if ( CurrentPrcb->QuantumEnd )
    {
      v8 = 7;
      goto LABEL_9;
    }
    goto LABEL_16;
  }
  if ( (DpcRequestSummary & 0x1E) == 0 )
  {
    if ( CurrentPrcb->QuantumEnd )
    {
      v8 = 3;
      goto LABEL_9;
    }
    NextThread = CurrentPrcb->NextThread;
    if ( NextThread && NextThread != CurrentPrcb->CurrentThread )
    {
      v8 = 4;
      goto LABEL_9;
    }
LABEL_6:
    if ( DpcWatchdogCount <= 7 )
    {
      return 0;
    }
    if ( !v2 )
    {
      goto LABEL_24;
    }
    goto LABEL_16;
  }
  v8 = 2;
LABEL_9:
  if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
  {
    EtwTraceShouldYieldProcessor(v8, DpcWatchdogCount, DpcTimeCount);
  }
  LOBYTE(v1) = v8 != 0;
  return v1;
}
