/*
 * XREFs of PpmIdleRemoveConcurrency
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryPerformanceCounter
 *     PpmIdleUpdateConcurrency
 */

__int64 __fastcall PpmIdleRemoveConcurrency(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  LARGE_INTEGER PerformanceCounter; // rsi
  KSPIN_LOCK *v5; // rcx

  v1 = *(KSPIN_LOCK **)(a1 + 35320);
  if ( v1 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    PpmIdleUpdateConcurrency(v1, PerformanceCounter.QuadPart, 1, 0);
    v5 = *(KSPIN_LOCK **)(a1 + 35328);
    *(_QWORD *)(a1 + 35320) = 0LL;
    if ( v5 )
    {
      PpmIdleUpdateConcurrency(v5, PerformanceCounter.QuadPart, 1, 0);
      *(_QWORD *)(a1 + 35328) = 0LL;
    }
  }
  return 0LL;
}
