/*
 * XREFs of TcpStopDelayModule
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
