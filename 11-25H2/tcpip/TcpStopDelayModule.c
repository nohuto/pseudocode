/*
 * XREFs of TcpStopDelayModule @ 0x140155AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_14022D690, 0);
  TcpStartedModules &= ~0x8000uLL;
}
