/*
 * XREFs of KiSearchForNewThreadsWithinL0SearchContext
 * Callers:
 *     KiSearchForNewThreadsWithinRestOfSystem
 * Callees:
 *     KiSearchForNewThreadsWithinSearchContext
 */

_KTHREAD *__fastcall KiSearchForNewThreadsWithinL0SearchContext(__int64 a1, unsigned __int64 *a2)
{
  return KiSearchForNewThreadsWithinSearchContext(
           (struct _KPRCB *)a1,
           a2,
           *(_QWORD *)(a1 + 37912),
           *(__int64 **)(a1 + 37928));
}
