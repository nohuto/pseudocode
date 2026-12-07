/*
 * XREFs of TcpStopRcvWndModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopRcvWndModule()
{
  TcpStartedModules &= ~0x800000uLL;
}
