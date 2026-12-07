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
  ULONG_PTR *v4; // rbx

  if ( a2 )
  {
    v4 = (ULONG_PTR *)a1;
    if ( !a1 )
    {
      v4 = &PfGlobals;
    }
    KeAbPreAcquire((__int64)v4, a2, 0LL);
    KeAbPostReleaseEx((ULONG_PTR)v4, a2);
  }
  if ( a1 )
  {
    PfpPrefetchSharedDeref(a1);
  }
}
