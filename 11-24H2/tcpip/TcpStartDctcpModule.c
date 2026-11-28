/*
 * XREFs of TcpStartDctcpModule @ 0x1401561B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartDctcpModule()
{
  TcpStartedModules |= 0x40000000uLL;
  return 0LL;
}
