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

  qword_140FC1908 = 0LL;
  dword_140FC19F4 = 0;
  dword_140FC19F0 = 0;
  HalpGenericPolledContext = 500;
  KeInitializeMutex(&stru_140FC19B8, 0);
  v0 = -10000LL * (unsigned int)HalpGenericPolledContext;
  KeInitializeDpc(&stru_140FC1910, (PKDEFERRED_ROUTINE)HalpGenericPolledDpcRoutine, &HalpGenericPolledContext);
  qword_140FC1950 = 0LL;
  qword_140FC1960 = (__int64)HalpGenericPolledWorkerRoutine;
  qword_140FC1968 = (__int64)&HalpGenericPolledContext;
  KeInitializeTimerEx(&stru_140FC1970, NotificationTimer);
  return KiSetTimerEx((__int64)&stru_140FC1970, v0, HalpGenericPolledContext, 0, (__int64)&stru_140FC1910);
}
