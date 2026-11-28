/*
 * XREFs of TcpStopDelayModule @ 0x140155CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_14022D718, 0);
  TcpStartedModules &= ~0x8000uLL;
}
