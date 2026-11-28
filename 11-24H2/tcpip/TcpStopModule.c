/*
 * XREFs of TcpStopModule @ 0x14014E070
 * Callers:
 *     <none>
 * Callees:
 *     TcpUninitializeFastopenKeyGeneration @ 0x1401503CC (TcpUninitializeFastopenKeyGeneration.c)
 */

__int64 TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  RtlInvokeStopRoutines(&TcpStartStopRoutines, 25LL, &TcpStartedModules);
  return TcpUninitializeFastopenKeyGeneration();
}
