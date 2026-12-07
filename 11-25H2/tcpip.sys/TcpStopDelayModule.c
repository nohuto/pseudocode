/*
 * XREFs of TcpStopDelayModule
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
