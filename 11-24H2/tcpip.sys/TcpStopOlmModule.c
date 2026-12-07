/*
 * XREFs of TcpStopOlmModule
 * Callers:
 *     <none>
 * Callees:
 *     OlmUnbindRss
 */

__int64 TcpStopOlmModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(OlmInterfaceHistory, 0);
  OlmUnbindRss();
  result = NetioShutdownWorkQueue((__int64)&OlmWorkQueue);
  TcpStartedModules &= ~0x1000uLL;
  return result;
}
