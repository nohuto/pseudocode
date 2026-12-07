/*
 * XREFs of ndisCensusHeartbeatIoWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?NdisTraceLoggingNetworkStackCensusHeartbeat@@YAXXZ
 */

void __fastcall ndisCensusHeartbeatIoWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  NdisTraceLoggingNetworkStackCensusHeartbeat();
  _InterlockedExchange(&dword_140133228, 0);
}
