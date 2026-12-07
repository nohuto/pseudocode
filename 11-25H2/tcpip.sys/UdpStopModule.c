/*
 * XREFs of UdpStopModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopModule()
{
  TcpngStartedModules &= ~2uLL;
  return RtlInvokeStopRoutines((__int64)&UdpStartStopRoutines, 10LL, (__int64)&UdpStartedModules);
}
