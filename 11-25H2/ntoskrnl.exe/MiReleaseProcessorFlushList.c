/*
 * XREFs of MiReleaseProcessorFlushList
 * Callers:
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAgeTrimListsTail
 *     MiAgeWorkingSetTail
 *     MiBuildForkPte
 *     MiBuildPhysicalPageFreeChain
 *     MiCleanupLazyStampedPageTable
 *     MiClearDriverTablePtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiCloneVads
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiConvertAndFlushWsleVas
 *     MiCreateSystemPageTable
 *     MiCreateSystemPageTableTail
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitPagesTail
 *     MiDeleteNonPagedPoolTail
 *     MiDeleteSystemPageTableTail
 *     MiDemoteValidLargePageOneLevel
 *     MiDeprioritizeVirtualAddresses
 *     MiEmptyWorkingSetTail
 *     MiFillSystemPtes
 *     MiFinishPteChangesInPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushTbAsNeeded
 *     MiFlushValidPteFromTb
 *     MiFreeBootDriverPages
 *     MiHandleForkTransitionPte
 *     MiLockCode
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiPageBootRegistry
 *     MiProtectAweRegion
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRevokeExecuteTail
 *     MiScrubLargeMappedPage
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSharePages
 *     MiStealPage
 *     MiTrimSharedPageFromViews
 *     MiUnmapContiguousMemory
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiUpdateOldWorkingSetPagesTail
 *     MiWalkVaRange
 *     MiZeroAndFlushAweLazyPtes
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 *     NtGetWriteWatch
 *     NtUnlockVirtualMemory
 * Callees:
 *     <none>
 */

__int64 *MiReleaseProcessorFlushList()
{
  __int64 *result; // rax

  result = (__int64 *)KeGetCurrentPrcb()->MmInternal;
  if ( !result )
  {
    result = MxTempPrcb;
  }
  result[2575 * (unsigned int)--*((_DWORD *)result + 87) + 2622] = 0LL;
  return result;
}
