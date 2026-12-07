/*
 * XREFs of PnpSetInvalidIDEvent
 * Callers:
 *     PiProcessNewDeviceNode
 *     PnpQueryDeviceID
 *     PnpQueryID
 * Callees:
 *     memmove
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetInvalidIDEvent(const void **a1)
{
  int v3; // ebx
  _DWORD *DeviceEventEntry; // rax
  __int64 v5; // rdi

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  v3 = *(unsigned __int16 *)a1 + 82;
  DeviceEventEntry = PnpCreateDeviceEventEntry((unsigned int)*(unsigned __int16 *)a1 + 202);
  v5 = (__int64)DeviceEventEntry;
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  DeviceEventEntry[34] = 8;
  DeviceEventEntry[39] = v3;
  *(GUID *)(DeviceEventEntry + 30) = GUID_DEVICE_INVALID_ID;
  memmove(DeviceEventEntry + 42, a1[1], *(unsigned __int16 *)a1);
  *(_WORD *)(v5 + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1) + 168) = 0;
  *(_WORD *)(v5 + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1) + 170) = 0;
  return PnpInsertEventInQueue(v5);
}
