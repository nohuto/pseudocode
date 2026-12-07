/*
 * XREFs of MiGetProcessorFlushList
 * Callers:
 *     MiAcquirePrcbAgeTrimLists
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiBuildForkPte
 *     MiBuildPhysicalPageFreeChain
 *     MiCleanupLazyStampedPageTable
 *     MiClearDriverTablePtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiConvertAndFlushWsleVas
 *     MiDecommitAddTbFlushEntries
 *     MiDecommitHandleValidPte
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitPages
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteSystemPageTable
 *     MiDeleteVa
 *     MiDemoteValidLargePageOneLevel
 *     MiDeprioritizeVirtualAddresses
 *     MiEmptyPte
 *     MiFillSystemPtes
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushTbAsNeeded
 *     MiFlushValidPteFromTb
 *     MiFreeBootDriverPages
 *     MiGetAweFlushList
 *     MiInitializeSystemPageTable
 *     MiLockCode
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiPageBootRegistry
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRevokeExecutePte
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
 *     MiWalkVaRange
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 *     NtGetWriteWatch
 *     NtUnlockVirtualMemory
 * Callees:
 *     KeBugCheckEx
 */

__int64 *MiGetProcessorFlushList()
{
  struct _KPRCB *CurrentPrcb; // r8
  __int64 *MmInternal; // rcx
  ULONG_PTR v2; // rax
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 *v5; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  MmInternal = (__int64 *)CurrentPrcb->MmInternal;
  if ( !MmInternal )
  {
    dword_141012694 = 512;
    MmInternal = MxTempPrcb;
    dword_141010620 = 1;
  }
  v2 = *((unsigned int *)MmInternal + 87);
  if ( (_DWORD)v2 == *((_DWORD *)MmInternal + 88) )
  {
    KeBugCheckEx(0x1Au, 0x440uLL, (ULONG_PTR)CurrentPrcb, v2, 0LL);
  }
  v3 = &MmInternal[2575 * v2];
  v3[2622] = (__int64)KeGetCurrentThread();
  v4 = 2LL;
  ++*((_DWORD *)MmInternal + 87);
  v5 = v3 + 48;
  do
  {
    *(_OWORD *)v5 = 0LL;
    *((_OWORD *)v5 + 1) = 0LL;
    v5[4] = 0LL;
    *((_DWORD *)v5 + 3) = 512;
    v5 += 517;
    --v4;
  }
  while ( v4 );
  return v3 + 48;
}
