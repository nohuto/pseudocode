/*
 * XREFs of MiMakeValidPte
 * Callers:
 *     MiAddPagesToEnclave
 *     MiAllocateKernelStackPages
 *     MiAllocateProcessShadow
 *     MiBuildForkPageTable
 *     MiBuildReservationCluster
 *     MiCaptureSparsePages
 *     MiCompleteRestrictedImageFault
 *     MiComputeCombineHash
 *     MiCopyMemoryPagefileData
 *     MiCopyPagesIntoEnclave
 *     MiCopyTopLevelMappings
 *     MiCreateHardwareEnclave
 *     MiCreateSharedZeroPages
 *     MiDbgTranslatePhysicalAddress
 *     MiDecommitHardwareEnclavePages
 *     MiDemoteValidLargePageOneLevel
 *     MiEnableLargeSubsection
 *     MiFillGapPtes
 *     MiFillPageWithImageExtentContents
 *     MiFillPhysicalPages
 *     MiFillSystemPtes
 *     MiFinishLastForkPageTable
 *     MiGetUltraMapping
 *     MiInitializeDummyPages
 *     MiInitializeDynamicBitmap
 *     MiInitializeNewPfns
 *     MiInitializeSelfmap
 *     MiInitializeShadowPageTable
 *     MiInitializeSharedUserData
 *     MiInitializeSlowPte
 *     MiInitializeSystemPageTable
 *     MiInitializeTbFlush
 *     MiInsertLargeVadMapping
 *     MiInsertPhysicalPteMapping
 *     MiLinkPoolCommitChain
 *     MiMakeLargePageTable
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiMakeSystemCachePteValid
 *     MiMapArbitraryPage
 *     MiMapDummyPages
 *     MiMapKernelScp
 *     MiMapMdlCommon
 *     MiMapMemoryDumpMdl
 *     MiMapPageFileHash
 *     MiMapSinglePage
 *     MiMapWithLargePages
 *     MiPfnRangeIsZero
 *     MiPrepareEnclaveMetadataPage
 *     MiPrivateFixup
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiProtectSharedUserPage
 *     MiRelocateImagePfn
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiResolveProtoCombine
 *     MiRevertValidPte
 *     MiScrubLargePage
 *     MiScrubPage
 *     MiSetPageProtection
 *     MiSetProtectionOnTransitionPte
 *     MiSetSystemCodeProtection
 *     MiUnlinkStandbyPfn
 *     MiUnmapMdlCommon
 *     MiUpdateForkMaps
 *     MiUpdateImagePfnImportRelocations
 *     MiUpdateLargePageSectionPfns
 *     MiValidateImagePfn
 *     MiWriteAwePtes
 *     MiZeroPhysicalPage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonCachedMemory
 *     MmCheckCachedPageStates
 *     MmInitializeImageViewExtensionCfg
 *     MmMapDriverTablePage
 *     MmMapProtectedKernelPage
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 *     MmReadProcessPageTables
 *     MxCopyPage
 *     MxMapVa
 * Callees:
 *     MiUserPdeOrAbove
 */

unsigned __int64 __fastcall MiMakeValidPte(unsigned __int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rcx
  int v7; // r8d
  int v8; // eax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rax

  v4 = a3 & 0x1F;
  v5 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v4] & 0xFFF0000000000E7FuLL | 0x21;
  if ( a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v5 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v4] & 0xFFF0000000000E7FuLL | 0x121;
    v7 = a3 & 0x4000000;
    goto LABEL_18;
  }
  if ( a1 >= 0xFFFFF6FB40000000uLL && a1 <= 0xFFFFF6FB7FFFFFFFuLL )
  {
    if ( a1 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v5 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v4] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL;
    }
    else if ( (a3 & 0x4000000) == 0 )
    {
      v5 = ((a2 & 0xFFFFFFFFFFLL) << 12) & 0x7FFFFFFFFFFFFFFFLL | MmProtectToPteMask[v4] & 0x7FF0000000000E7FLL | 0x21;
    }
    if ( (unsigned int)MiUserPdeOrAbove(a1) )
    {
      v5 |= 4uLL;
    }
  }
  v6 = (__int64)(a1 << 25) >> 16;
  v7 = a3 & 0x4000000;
  if ( (a3 & 0x4000000) != 0 && v6 >= 0xFFFFF68000000000uLL )
  {
    do
    {
      if ( v6 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
      v6 = (__int64)(v6 << 25) >> 16;
    }
    while ( v6 >= 0xFFFFF68000000000uLL );
  }
  if ( v6 <= 0x7FFFFFFEFFFFLL )
  {
    v5 |= 4uLL;
    goto LABEL_14;
  }
  if ( v6 < 0xFFFF800000000000uLL )
  {
LABEL_14:
    v8 = HIBYTE(word_140E2EF04);
    goto LABEL_15;
  }
  if ( v6 >= 0xFFFFF68000000000uLL && v6 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    goto LABEL_18;
  }
  if ( v6 < qword_140E2F400 || v6 > qword_140E2F410 )
  {
    v8 = (unsigned __int8)word_140E2EF04;
  }
  else
  {
    v8 = HIBYTE(word_140E2EF04);
  }
LABEL_15:
  if ( v8 )
  {
    v5 |= 0x100uLL;
  }
LABEL_18:
  if ( a3 < 0 && (v4 & 5) == 4 )
  {
    v5 |= 0x42uLL;
  }
  v9 = v5 & 0xFFFFFFFFFFFFFFFBuLL;
  if ( (a3 & 0x40000000) == 0 )
  {
    v9 = v5;
  }
  if ( (a3 & 0x20000000) != 0 )
  {
    v9 = ((unsigned __int64)(unsigned __int8)word_140E2EF04 << 8) ^ (((unsigned __int64)(unsigned __int8)word_140E2EF04 << 8) ^ v9) & 0xFFFFFFFFFFFFFEFFuLL;
  }
  v10 = v9 & 0xFFFFFFFFFFFFFEFFuLL;
  if ( (a3 & 0x8000000) == 0 )
  {
    v10 = v9;
  }
  v11 = v10 | 0x80;
  if ( !v7 )
  {
    v11 = v10;
  }
  return v11 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
}
