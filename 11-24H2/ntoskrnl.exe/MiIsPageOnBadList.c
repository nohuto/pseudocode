/*
 * XREFs of MiIsPageOnBadList
 * Callers:
 *     MiArePageContentsZero
 *     MiConfirmCombinePageContents
 *     MiCopyHeaderIfResident
 *     MiDeleteSectionCluster
 *     MiFindContiguousPagesEx
 *     MiGetListOfPendingBadPages
 *     MiGetWorkingSetInfoList
 *     MiLocateSharedPageViews
 *     MiMakePageBad
 *     MiPfnsWorthTrying
 *     MiRemoveBadPages
 *     MiTradePage
 *     MiTransferPartitionPageRun
 *     MiUnlinkBadPages
 *     MmGetPageBadStatus
 *     MmMarkPhysicalMemoryAsBad
 *     MmTryIdentifyPage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsPageOnBadList(__int64 a1)
{
  return (HIWORD(*(_DWORD *)(a1 + 32)) & 7) == 5 && (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) == -4LL;
}
