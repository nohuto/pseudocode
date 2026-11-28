/*
 * XREFs of _onexit @ 0x1800732D0
 * Callers:
 *     atexit @ 0x1800731E0 (atexit.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip2@@P6AXXZ@Z @ 0x180073200 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProducti.c)
 * Callees:
 *     _dllonexit3_nolock @ 0x180073FEC (_dllonexit3_nolock.c)
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int (*v2)(void); // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  v2 = (int (*)(void))dllonexit3_nolock(Func);
  RtlLeaveCriticalSection(&CrtLock_Exit);
  return v2;
}
