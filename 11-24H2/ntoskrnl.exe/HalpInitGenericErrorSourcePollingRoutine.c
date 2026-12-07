/*
 * XREFs of HalpInitGenericErrorSourcePollingRoutine
 * Callers:
 *     HalpInitializeGenericErrorSource
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeMutex
 *     KeInitializeTimerEx
 *     KiSetTimerEx
 */

__int64 HalpInitGenericErrorSourcePollingRoutine()
{
  __int64 v0; // rbx

  qword_140FC18A8 = 0LL;
  dword_140FC1994 = 0;
  dword_140FC1990 = 0;
  HalpGenericPolledContext = 500;
  KeInitializeMutex(&stru_140FC1958, 0);
  v0 = -10000LL * (unsigned int)HalpGenericPolledContext;
  KeInitializeDpc(&stru_140FC18B0, (PKDEFERRED_ROUTINE)HalpGenericPolledDpcRoutine, &HalpGenericPolledContext);
  qword_140FC18F0 = 0LL;
  qword_140FC1900 = (__int64)HalpGenericPolledWorkerRoutine;
  qword_140FC1908 = (__int64)&HalpGenericPolledContext;
  KeInitializeTimerEx(&stru_140FC1910, NotificationTimer);
  return KiSetTimerEx((__int64)&stru_140FC1910, v0, HalpGenericPolledContext, 0, (__int64)&stru_140FC18B0);
}
