/*
 * XREFs of InetStartNcmModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStartNcmModule()
{
  __int64 result; // rax

  result = NetioInitializeWorkQueue(
             (__int64)&NcmSignalNcContextWorkQueue,
             NetioNcmSignalNcContextWorkQueueRoutine,
             (__int64)TcpipDriverObject,
             0LL);
  if ( (int)result >= 0 )
  {
    result = NetioNcmInitializeState((__int64)&NcmSignalNcContextWorkQueue);
    InetStartedModules |= 8uLL;
  }
  return result;
}
