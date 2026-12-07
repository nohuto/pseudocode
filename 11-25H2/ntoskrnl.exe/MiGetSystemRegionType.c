/*
 * XREFs of MiGetSystemRegionType
 * Callers:
 *     MiActivePageClaimCandidate
 *     MiAddWorkingSetEntries
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCheckPteRelease
 *     MiCombineCandidate
 *     MiCopyOnWrite
 *     MiCrashdumpRemovePte
 *     MiDbgCopyMemoryTarget
 *     MiFaultInProbeAddress
 *     MiFilterCrashDumpPte
 *     MiFlushSingleTbEntry
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiIdentifyPfn
 *     MiIssueHardFaultIo
 *     MiLockCode
 *     MiMakeTransitionHeatBatch
 *     MiMarkBootGuardPage
 *     MiMigratePfn
 *     MiPerformFixups
 *     MiPfnIsNonPagedPool
 *     MiRemoveWsle
 *     MiRemoveWsleList
 *     MiReplaceTransitionPage
 *     MiResolvePageFileFault
 *     MiStoreCheckCandidatePage
 *     MiSwapStackPage
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiTrimSharedPageFromViews
 *     MiUnmapContiguousMemory
 *     MiUpdatePfnForPrefetchByPte
 *     MiVaToFlushVm
 *     MiWaitForInPageComplete
 *     MmAddRangeToCrashDump
 *     MmAllocateSecurePoolMemory
 *     MmFreeContiguousMemory
 *     MmFreeSecurePoolMemory
 *     MmGetVaTypeForVerifier
 *     MmIsNonPagedSystemAddressValid
 *     MmProtectPool
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSystemRegionType(unsigned __int64 a1)
{
  if ( a1 < 0xFFFF800000000000uLL )
  {
    return 0LL;
  }
  else
  {
    return byte_140E38C28[((a1 >> 39) & 0x1FF) - 256];
  }
}
