/*
 * XREFs of InetStopModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void InetStopModule()
{
  RtlInvokeStopRoutines((__int64)&InetStartStopRoutines, 5LL, (__int64)&InetStartedModules);
  if ( InetSockAddrStorage )
  {
    ExFreePoolWithTag(InetSockAddrStorage, 'ASnI');
    InetSockAddrStorage = 0LL;
  }
  TcpngStartedModules &= ~8uLL;
}
