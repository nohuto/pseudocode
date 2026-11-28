/*
 * XREFs of TcpStopRcvWndModule @ 0x140154C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopRcvWndModule()
{
  TcpStartedModules &= ~0x800000uLL;
}
