/*
 * XREFs of KiSearchForNewThreadsWithinRestOfSystem
 * Callers:
 *     KiSearchForNewThread
 * Callees:
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinL1SearchContext
 */

__int64 __fastcall KiSearchForNewThreadsWithinRestOfSystem(__int64 a1, unsigned __int64 *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 37912) || (result = KiSearchForNewThreadsWithinL0SearchContext(a1, a2)) == 0 )
  {
    if ( *(_QWORD *)(a1 + 37920) )
    {
      return KiSearchForNewThreadsWithinL1SearchContext(a1, a2);
    }
  }
  return result;
}
