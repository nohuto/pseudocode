/*
 * XREFs of PfpPrefetchSharedConflictNotifyEnd
 * Callers:
 *     <none>
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     PfpPrefetchSharedDeref
 */

void __fastcall PfpPrefetchSharedConflictNotifyEnd(volatile signed __int64 *a1, ULONG_PTR a2)
{
  volatile signed __int64 *v4; // rbx

  if ( a2 )
  {
    v4 = a1;
    if ( !a1 )
    {
      v4 = (volatile signed __int64 *)&PfGlobals;
    }
    KeAbPreAcquire((__int64)v4, (_KLOCK_ENTRY *)a2);
    KeAbPostReleaseEx((ULONG_PTR)v4, a2);
  }
  if ( a1 )
  {
    PfpPrefetchSharedDeref(a1);
  }
}
