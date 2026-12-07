/*
 * XREFs of MiLockSpecialPurposeMemoryCachedPage
 * Callers:
 *     MiActOnPte
 *     MiDecommitHandleTransitionPte
 *     MiFlushSection
 *     MiGetPageProtection
 *     MiGetWorkingSetInfoList
 *     MiHandleForkTransitionPte
 *     MiLockTransitionLeafPageEx
 *     MiOutSwapWorkingSetPte
 *     MiPurgeSubsection
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 *     MiSetProtectionOnTransitionPte
 *     MiSetSystemCodeProtection
 *     MiSharePages
 *     MiTryDeleteTransitionPte
 *     MiTryLockLeafPage
 *     MiUpdatePrefetchPriority
 *     MmCheckCachedPageStates
 * Callees:
 *     MiReleaseFreshPageLocked
 *     MiReuseStandbyPage
 */

ULONG_PTR __fastcall MiLockSpecialPurposeMemoryCachedPage(ULONG_PTR a1, char a2)
{
  if ( (a2 & 2) != 0 )
  {
    return a1;
  }
  MiReuseStandbyPage(a1);
  MiReleaseFreshPageLocked(a1);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return 0LL;
}
