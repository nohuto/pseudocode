/*
 * XREFs of MiStartingOffset
 * Callers:
 *     MiAdvanceVadView
 *     MiAllocateFileExtents
 *     MiCfgMarkValidEntries
 *     MiCommitFileBackedSection
 *     MiCompleteRestrictedImageFault
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiEmptyPageAccessLog
 *     MiFillMapFileInfo
 *     MiFinishMdlForMappedFileFault
 *     MiGatherMappedPages
 *     MiIdentifyPfn
 *     MiInitializeCachedExtentWalker
 *     MiInitializeImageProtos
 *     MiLocateCachedExtent
 *     MiLogPageAccess
 *     MiMakeSystemCachePteValid
 *     MiMakeSystemCacheRangeValid
 *     MiPfAllocateMdls
 *     MiPfPrepareSequentialReadList
 *     MiReadyFlushMdlToWrite
 *     MiTrimSharedPageFromViews
 *     MiViewMayContainPage
 *     MiWalkEntireImage
 * Callees:
 *     MiGetSharedProtos
 */

unsigned __int64 __fastcall MiStartingOffset(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r9
  int v5; // eax
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int64 v9; // rbx

  v3 = *(_QWORD *)a1;
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 56LL);
  v6 = *(_QWORD *)(a1 + 8);
  if ( (v5 & 0x20) != 0 )
  {
    if ( a2 < v6 || a2 >= v6 + 8LL * *(unsigned int *)(a1 + 44) )
    {
      v9 = a2 - MiGetSharedProtos(v3, a3, a1)[9];
    }
    else
    {
      v9 = a2 - v6;
    }
    return ((v9 << 9) & 0xFFFFFFFFFFFFF000uLL) + ((unsigned __int64)*(unsigned int *)(a1 + 36) << 9);
  }
  else
  {
    if ( v6 )
    {
      v7 = (__int64)(a2 - v6) >> 3 << 12;
    }
    else
    {
      v7 = 0LL;
    }
    return v7 + ((*(unsigned int *)(a1 + 36) | ((unsigned __int64)(*(_DWORD *)(a1 + 32) & 0xFFC0) << 26)) << 12);
  }
}
