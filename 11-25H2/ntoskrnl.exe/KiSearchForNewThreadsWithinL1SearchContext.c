/*
 * XREFs of KiSearchForNewThreadsWithinL1SearchContext
 * Callers:
 *     KiSearchForNewThreadsWithinRestOfSystem
 * Callees:
 *     KiSearchForNewThreadsWithinSearchContext
 */

__int64 __fastcall KiSearchForNewThreadsWithinL1SearchContext(__int64 a1, unsigned __int64 *a2)
{
  return KiSearchForNewThreadsWithinSearchContext(a1, a2, *(_QWORD *)(a1 + 37920), *(__int64 **)(a1 + 37936));
}
