/*
 * XREFs of PopNetDisengageNetworkRefresh
 * Callers:
 *     PopNetRefreshTimerWorkerCallback
 *     PopNetWnfLowPowerEpochCallback
 * Callees:
 *     PopNetSetResiliencyPhaseBias
 *     ZwUpdateWnfStateData
 */

struct _KTHREAD *PopNetDisengageNetworkRefresh()
{
  struct _KTHREAD *result; // rax
  char v1; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  ZwUpdateWnfStateData(&WNF_PO_OPPORTUNISTIC_CS, &v1, 1u, 0LL, 0LL, 0, 0);
  result = PopNetSetResiliencyPhaseBias(0);
  PopNetRefreshIntervalActive = 0;
  return result;
}
