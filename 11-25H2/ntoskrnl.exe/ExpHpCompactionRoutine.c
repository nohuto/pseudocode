/*
 * XREFs of ExpHpCompactionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExpCompactPrivatePools
 *     ExpHpEnumerateHeaps
 */

__int64 __fastcall ExpHpCompactionRoutine(int a1)
{
  __int64 result; // rax

  ExpHpEnumerateHeaps(a1, (__int64)ExpHpCompactHeapCallback);
  result = ExpCompactPrivatePools(a1);
  if ( a1 == 1 )
  {
    ExpHpGCScheduledNonPaged = 0;
  }
  else
  {
    ExpHpGCScheduledPaged = 0;
  }
  return result;
}
