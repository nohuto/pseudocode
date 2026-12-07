/*
 * XREFs of InetStartModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStartModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 result; // rax

  if ( !InetSockAddrStorage )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    InetSockAddrStorage = ExAllocatePool2(POOL_FLAG_NON_PAGED, MaximumProcessorCount << 8, 'ASnI');
    if ( !InetSockAddrStorage )
    {
      return 3221225495LL;
    }
  }
  result = RtlInvokeStartRoutines((__int64)&InetStartStopRoutines, 5LL, (__int64)&InetStartedModules);
  if ( (int)result >= 0 )
  {
    TcpngStartedModules |= 8uLL;
  }
  return result;
}
