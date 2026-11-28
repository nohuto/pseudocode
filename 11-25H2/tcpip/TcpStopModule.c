/*
 * XREFs of TcpStopModule @ 0x14014E200
 * Callers:
 *     <none>
 * Callees:
 *     TcpUninitializeFastopenKeyGeneration @ 0x1401501AC (TcpUninitializeFastopenKeyGeneration.c)
 */

__int64 TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  RtlInvokeStopRoutines(&TcpStartStopRoutines, 25LL, &TcpStartedModules);
  return TcpUninitializeFastopenKeyGeneration();
}
