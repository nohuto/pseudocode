/*
 * XREFs of PnprWakeDevices
 * Callers:
 *     PnpReplacePartitionUnit
 *     PnprQuiesceWorker
 * Callees:
 *     PnprGetMillisecondCounter
 *     PoBroadcastSystemState
 *     PoClearBroadcast
 *     PoEndPartitionReplace
 *     PoEndPowerStateTasks
 *     PoUnblockConsoleSwitch
 */

__int64 __fastcall PnprWakeDevices(__int64 a1)
{
  *(_DWORD *)(PnprContext + 33336) = PnprGetMillisecondCounter(0);
  *(_BYTE *)(a1 + 29) = 1;
  PoBroadcastSystemState(a1 + 4);
  PoClearBroadcast();
  PoEndPartitionReplace(a1 + 40, *(_DWORD *)(a1 + 32));
  PoEndPowerStateTasks(a1 + 40);
  PoUnblockConsoleSwitch(a1 + 40, *(_DWORD *)(a1 + 32));
  *(_DWORD *)(PnprContext + 33340) = PnprGetMillisecondCounter(0);
  return 0LL;
}
