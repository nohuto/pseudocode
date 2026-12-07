/*
 * XREFs of HalpTimerQueryHostPerformanceCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpTimerQueryHostPerformanceCounter(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  if ( !HalpPerformanceCounter || *(_DWORD *)(HalpPerformanceCounter + 228) != 8 || !qword_140FC2190 || !qword_140FC2028 )
  {
    return 3221225659LL;
  }
  v2 = guard_dispatch_icall_no_overrides(0LL);
  *a1 = guard_dispatch_icall_no_overrides(v3) + v2;
  return 0LL;
}
