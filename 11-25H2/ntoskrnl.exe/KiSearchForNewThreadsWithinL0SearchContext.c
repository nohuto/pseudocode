/*
 * XREFs of KiSearchForNewThreadsWithinL0SearchContext
 * Callers:
 *     KiSearchForNewThreadsWithinRestOfSystem
 * Callees:
 *     KiSearchForNewThreadsWithinSearchContext
 */

__int64 __fastcall KiSearchForNewThreadsWithinL0SearchContext(__int64 a1, unsigned __int64 *a2)
{
  return KiSearchForNewThreadsWithinSearchContext(a1, a2, *(_QWORD *)(a1 + 37912), *(__int64 **)(a1 + 37928));
}
