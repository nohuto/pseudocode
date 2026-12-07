/*
 * XREFs of TcpStopLedbatModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopLedbatModule()
{
  TcpStartedModules &= 0x7FFFFFFFu;
}
