/*
 * XREFs of rimSleep
 * Callers:
 *     RIMGetMaxCountFeatureDetails
 *     RIMOpenDevWorker
 * Callees:
 *     <none>
 */

NTSTATUS rimSleep()
{
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -1000000LL;
  return KeDelayExecutionThread(1, 0, &Interval);
}
