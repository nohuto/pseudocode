/*
 * XREFs of MiSafeLockPage
 * Callers:
 *     MiActivePageClaimCandidate
 *     MiAddToReservationCluster
 *     MiBuildReservationCluster
 *     MiCapturePfnVm
 *     MiCheckProtoPtePageState
 *     MiComputeCombineHash
 *     MiCopySinglePage
 *     MiFillNoReservationCluster
 *     MiFreeModifiedReservations
 *     MiGatherMappedPages
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiInPageSingleKernelStack
 *     MiLocateSharedPageViews
 *     MiLockMultipleZeroChunks
 *     MiLockPageAndSetDirty
 *     MiLockProtoPoolPageForce
 *     MiLockTransitionLeafPageEx
 *     MiMakePageBad
 *     MiMapArbitraryPage
 *     MiMapBackgroundPagesToZero
 *     MiMapSystemCachePage
 *     MiMarkFileOnlyPfnBad
 *     MiMoveModifiedPagesToCompressList
 *     MiPfnsWorthTrying
 *     MiProcessLargeCoalesceBitmapCandidates
 *     MiReferencePagePartition
 *     MiReleaseArbitraryPage
 *     MiRemoveBadPages
 *     MiScanPagefileSpace
 *     MiScrubLargePage
 *     MiSetPageZeroInProgress
 *     MiTradePage
 *     MiTradeTransitionPage
 *     MiUnlinkBadPages
 *     MiUpdateBadPfnIdentity
 *     MiUpdatePfnForPrefetchByPte
 *     MmGetPageBadStatus
 *     MmIsMdlPageLocked
 *     MmMarkPhysicalMemoryAsBad
 *     MmSetPfnListInfo
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIsDecayPfn
 */

char __fastcall MiSafeLockPage(ULONG_PTR a1)
{
  __int64 v2; // rbx
  unsigned __int8 CurrentIrql; // si
  unsigned int v4; // edi

  if ( a1 > qword_140E2DE60 && (a1 < qword_140E35D80 || a1 >= qword_140E35D80 + 2048) )
  {
    return 17;
  }
  v2 = 48 * a1 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (*(_QWORD *)(v2 + 40) & 0x40000000000000LL) != 0 || MiIsDecayPfn(a1) )
  {
    v4 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v2 + 24) < 0 );
    }
    return CurrentIrql;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 17;
  }
}
