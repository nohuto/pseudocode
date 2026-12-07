/*
 * XREFs of MiIssueFlushTbEntire
 * Callers:
 *     MiApplyLazyStampToAwePtes
 *     MiBuildPhysicalPageFreeChain
 *     MiConvertHiberPhasePages
 *     MiDecommitAddToList
 *     MiDecrementAweMapCount
 *     MiDeleteUnmappedSystemCacheViews
 *     MiGetHighestUltraLevel
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializePfnsForValidMappings
 *     MiInitNucleus
 *     MiInitSystem
 *     MiInsertCachedPte
 *     MiSwitchToPfns
 *     MiTransformValidPteViaIpi
 * Callees:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 */

void __fastcall MiIssueFlushTbEntire(int a1, int a2)
{
  if ( a2 == -1 )
  {
    KeFlushCurrentTbOnly(a1);
  }
  else
  {
    KeFlushTb(a1, a2);
  }
}
