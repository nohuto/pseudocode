/*
 * XREFs of KiSearchForNewThreadsWithinRestOfSystem
 * Callers:
 *     KiSearchForNewThread
 * Callees:
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinL1SearchContext
 */

_KTHREAD *__fastcall KiSearchForNewThreadsWithinRestOfSystem(struct _KPRCB *a1, unsigned __int64 *a2)
{
  _KTHREAD *result; // rax

  result = 0LL;
  if ( !a1->SearchContexts[0] || (result = KiSearchForNewThreadsWithinL0SearchContext((__int64)a1, a2)) == 0LL )
  {
    if ( a1->SearchContexts[1] )
    {
      return KiSearchForNewThreadsWithinL1SearchContext((__int64)a1, a2);
    }
  }
  return result;
}
