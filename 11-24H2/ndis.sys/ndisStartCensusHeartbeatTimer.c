/*
 * XREFs of ?ndisStartCensusHeartbeatTimer@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

void ndisStartCensusHeartbeatTimer(void)
{
  IoWorkItem = IoAllocateWorkItem(ndisDeviceObject);
  KeInitializeTimer(&Timer);
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)ndisCensusHeartbeatDpcRoutine, 0LL);
  if ( IoWorkItem )
  {
    KeSetTimerEx(&Timer, (LARGE_INTEGER)-3000000000LL, 86400000, &Dpc);
  }
  else
  {
    DbgPrint("ndisInitializeCensusHeartbeatTimer: IoAllocateWorkItem failed, census heartbeat will not be available.\n");
  }
}
