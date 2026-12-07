/*
 * XREFs of RtlpLockUlockAllHeapsCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlLockHeap
 *     RtlUnlockHeap
 */

__int64 __fastcall RtlpLockUlockAllHeapsCallback(void *a1, __int64 a2)
{
  if ( a2 )
  {
    RtlLockHeap(a1);
  }
  else
  {
    RtlUnlockHeap(a1);
  }
  return 0LL;
}
