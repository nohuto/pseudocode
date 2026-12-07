/*
 * XREFs of QueryCurrentTimePrecise
 * Callers:
 *     WorkerThreadRun
 * Callees:
 *     <none>
 */

LARGE_INTEGER QueryCurrentTimePrecise()
{
  LARGE_INTEGER CurrentTime; // [rsp+30h] [rbp+8h] BYREF

  CurrentTime.QuadPart = 0LL;
  KeQuerySystemTimePrecise(&CurrentTime);
  return CurrentTime;
}
