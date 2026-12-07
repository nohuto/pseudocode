/*
 * XREFs of MiGetPfnPriority
 * Callers:
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiDecommitFreePage
 *     MiDecommitSharedPageTail
 *     MiDecrementShareCountEx
 *     MiDeprioritizeVirtualAddresses
 *     MiDuplicateCloneLeaf
 *     MiGetWorkingSetInfoList
 *     MiIdentifyPfn
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiMakePageAvoidRead
 *     MiPfnShareCountIsZero
 *     MiQueryPfn
 *     MiReplaceTransitionPage
 *     MiResetAccessBitPteWorker
 *     MiResolveProtoPteFault
 *     MiRestoreTransitionPte
 *     MiSharedInsertPfnChainInList
 *     MiSkipStandbyEntries
 *     MiStandbyPageContentsIntact
 *     MiStoreCheckCandidatePage
 *     MiTrimThisWsle
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPfn
 *     MiUpdateOldPteWorker
 *     MiUpdatePageAttributeStamp
 *     MiUpdatePfnForPrefetchByPte
 *     MiUpdatePrefetchPriority
 *     MiWsleFree
 *     MmSetPfnListInfo
 *     MmUnmapViewInSystemCache
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPfnPriority(unsigned __int64 a1)
{
  unsigned int v1; // eax
  ULONG_PTR v3; // rcx
  ULONG_PTR v4; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( (v1 & 0x8000000) == 0 )
  {
    return HIBYTE(v1) & 7;
  }
  if ( a1 >= 0xFFFFDE0000000000uLL
    && a1 < 48 * qword_140E2DE60 - 0x21FFFFFFFFD0LL
    && ((v3 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4), v3 < qword_140E35D80)
     || v3 >= qword_140E35D80 + 2048)
    && ((BYTE2(v1) & 7) == 6
     || byte_140E3CD66
     && (v4 = v3 >> 9, *(_BYTE *)(qword_140E3D3C0 + 2 * v4))
     && *(_BYTE *)(qword_140E3D3C0 + 2 * v4) != 10) )
  {
    return HIBYTE(v1) & 7;
  }
  else
  {
    return 5LL;
  }
}
