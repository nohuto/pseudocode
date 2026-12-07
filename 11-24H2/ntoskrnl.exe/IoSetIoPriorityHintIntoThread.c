/*
 * XREFs of IoSetIoPriorityHintIntoThread
 * Callers:
 *     <none>
 * Callees:
 *     PsSetIoPriorityThread
 */

__int64 __fastcall IoSetIoPriorityHintIntoThread(__int64 a1, unsigned int a2)
{
  if ( a2 >= 5 )
  {
    return 3221225485LL;
  }
  PsSetIoPriorityThread(a1, a2);
  return 0LL;
}
