/*
 * XREFs of PsGetThreadId
 * Callers:
 *     PfpScenCtxServiceThreadSet
 *     PfSnBeginTrace
 *     PsOpenThread
 *     PspFindFirstThreadByTebValue
 * Callees:
 *     <none>
 */

HANDLE __stdcall PsGetThreadId(PETHREAD Thread)
{
  return *(HANDLE *)&Thread[1].CurrentRunTime;
}
