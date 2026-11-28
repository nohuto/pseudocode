/*
 * XREFs of TcpStopOlmModule @ 0x14014D8C0
 * Callers:
 *     <none>
 * Callees:
 *     OlmUnbindRss @ 0x14014D0E8 (OlmUnbindRss.c)
 */

__int64 TcpStopOlmModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(OlmInterfaceHistory, 0);
  OlmUnbindRss();
  result = NetioShutdownWorkQueue(&OlmWorkQueue);
  TcpStartedModules &= ~0x1000uLL;
  return result;
}
