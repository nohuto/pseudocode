/*
 * XREFs of _onexit @ 0x1800AF710
 * Callers:
 *     atexit @ 0x1800AF600 (atexit.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip2@@P6AXXZ@Z @ 0x1800AF640 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProducti.c)
 * Callees:
 *     _dllonexit3_nolock @ 0x1800B0F7C (_dllonexit3_nolock.c)
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int (*v2)(void); // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  v2 = (int (*)(void))dllonexit3_nolock(Func);
  RtlLeaveCriticalSection(&CrtLock_Exit);
  return v2;
}
