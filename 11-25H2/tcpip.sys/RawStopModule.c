/*
 * XREFs of RawStopModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopModule()
{
  TcpngStartedModules &= ~4uLL;
  return RtlInvokeStopRoutines((__int64)&RawStartStopRoutines, 7LL, (__int64)&RawStartedModules);
}
