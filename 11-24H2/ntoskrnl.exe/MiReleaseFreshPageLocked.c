/*
 * XREFs of MiReleaseFreshPageLocked
 * Callers:
 *     MiDemoteSlabEntry
 *     MiFreeLargeInitializationCodePages
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiLockLeafPage
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiRepointPteAtExtendedStandby
 *     MiTradePage
 *     MiWalkEntireImage
 * Callees:
 *     MiReturnFreeZeroPage
 */

__int64 __fastcall MiReleaseFreshPageLocked(__int64 a1)
{
  return MiReturnFreeZeroPage(a1, 0LL);
}
