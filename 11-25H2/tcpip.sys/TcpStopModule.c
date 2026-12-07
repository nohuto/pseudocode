/*
 * XREFs of TcpStopModule
 * Callers:
 *     <none>
 * Callees:
 *     TcpUninitializeFastopenKeyGeneration
 */

NTSTATUS TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  RtlInvokeStopRoutines((__int64)&TcpStartStopRoutines, 25LL, (__int64)&TcpStartedModules);
  return TcpUninitializeFastopenKeyGeneration();
}
