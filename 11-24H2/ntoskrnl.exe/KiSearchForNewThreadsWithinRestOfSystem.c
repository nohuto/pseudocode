/*
 * XREFs of KiSearchForNewThreadsWithinRestOfSystem
 * Callers:
 *     KiSearchForNewThread
 * Callees:
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinL1SearchContext
 */

_KTHREAD *__fastcall KiSearchForNewThreadsWithinRestOfSystem(__int64 a1, unsigned __int64 *a2)
{
  _KTHREAD *result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 37912) || (result = KiSearchForNewThreadsWithinL0SearchContext(a1, a2)) == 0LL )
  {
    if ( *(_QWORD *)(a1 + 37920) )
    {
      return KiSearchForNewThreadsWithinL1SearchContext(a1, a2);
    }
  }
  return result;
}
