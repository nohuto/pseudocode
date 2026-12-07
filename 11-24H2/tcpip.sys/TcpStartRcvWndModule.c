/*
 * XREFs of TcpStartRcvWndModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartRcvWndModule()
{
  TcpStartedModules |= 0x800000uLL;
  TcpInputQueueUpperLimit = 2 * ReassemblyLimit;
  return 0LL;
}
