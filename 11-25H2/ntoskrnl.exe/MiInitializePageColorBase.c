/*
 * XREFs of MiInitializePageColorBase
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateDummyPage
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiAllocatePartitionPhysicalPages
 *     MiAllocateTopLevelPage
 *     MiBackgroundZeroLocalPages
 *     MiBuildForkPte
 *     MiCombineIdenticalPages
 *     MiComputeCacheAttributeSpeeds
 *     MiCopyOnWrite
 *     MiCreateSharedZeroPages
 *     MiCreateZeroThreadContext
 *     MiDefragmentSlabWorker
 *     MiDoneWithThisPageGetAnother
 *     MiFindContiguousPagesEx
 *     MiGetClusterPage
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPageForHeader
 *     MiGetSingleHugeRangeToZero
 *     MiGetSinglePageToZero
 *     MiGetUltraMdlContext
 *     MiHandleForkTransitionPte
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiHugePageOperation
 *     MiIdealClusterPage
 *     MiInitializeCacheFlushing
 *     MiInitializeColorBase
 *     MiInitializeForkMaps
 *     MiInitializeNewUltraHugeContext
 *     MiInitializeScrubPacket
 *     MiMakeOutswappedPageResident
 *     MiMapPageFileHash
 *     MiMigratePfn
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiPruneStandbyPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplenishUltraPageTables
 *     MiResolveMappedFileFault
 *     MiSharePages
 *     MiSwitchToTransition
 *     MiWalkEntireImage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateMemoryRanges
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmCheckCachedPageStates
 *     MmInitializeImageViewExtensionCfg
 *     MmInitializeProcessor
 *     MmRelocatePfnList
 * Callees:
 *     <none>
 */

char __fastcall MiInitializePageColorBase(__int64 a1, char a2, int a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPRCB *CurrentPrcb; // r11
  unsigned int IdealGlobalNode; // eax
  __int64 v8; // r8
  unsigned __int8 i; // r8
  char result; // al
  __int64 v11; // rdi

  if ( a3 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    IdealGlobalNode = a3 - 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    if ( a1 && (*(_DWORD *)(a1 + 184) & 0xF) == 0 && CurrentThread->ApcStateIndex == 1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      IdealGlobalNode = CurrentThread->ApcState.Process->IdealGlobalNode;
    }
    else
    {
      CurrentPrcb = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + CurrentThread->IdealProcessor);
      IdealGlobalNode = CurrentPrcb->NodeColor;
    }
  }
  v8 = qword_140E38E90 + 57216LL * IdealGlobalNode;
  if ( (*(_DWORD *)(v8 + 15184) & 1) != 0 )
  {
    v11 = v8 + 15237;
    for ( i = 0; i < (unsigned __int8)MmNumberOfChannels; ++i )
    {
      if ( *(_BYTE *)(i + v11) == 1 )
      {
        goto LABEL_8;
      }
    }
    for ( i = 0; i < (unsigned __int8)MmNumberOfChannels; ++i )
    {
      if ( *(_BYTE *)(i + v11) == 2 )
      {
        goto LABEL_8;
      }
    }
  }
  i = 0;
LABEL_8:
  *(_DWORD *)(a4 + 8) = (i & 1 | (2 * (IdealGlobalNode & 0x3F | ((a2 & 3 | 4) << 7)))) << 8;
  if ( !a1 || (result = *(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    result = (_BYTE)CurrentPrcb + 80;
    *(_QWORD *)a4 = &CurrentPrcb->PageColor;
  }
  else
  {
    *(_QWORD *)a4 = a1;
  }
  return result;
}
