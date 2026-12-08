/*
 * XREFs of ExpGetThreadResourceHint
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpTryConvertSharedToExclusiveLite
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpGetThreadResourceHint(struct _KTHREAD *a1)
{
  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    return 0LL;
  }
  else
  {
    return a1->ResourceIndex;
  }
}
