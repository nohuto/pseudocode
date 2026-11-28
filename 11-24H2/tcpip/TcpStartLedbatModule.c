/*
 * XREFs of TcpStartLedbatModule @ 0x140154F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartLedbatModule()
{
  TcpStartedModules |= 0x80000000uLL;
  return 0LL;
}
