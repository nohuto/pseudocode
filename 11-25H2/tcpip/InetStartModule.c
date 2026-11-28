/*
 * XREFs of InetStartModule @ 0x140145A40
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
    InetSockAddrStorage = (PVOID)ExAllocatePool2(64LL, MaximumProcessorCount << 8, 1095986761LL);
    if ( !InetSockAddrStorage )
      return 3221225495LL;
  }
  result = RtlInvokeStartRoutines(&InetStartStopRoutines, 5LL, &InetStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 8uLL;
  return result;
}
