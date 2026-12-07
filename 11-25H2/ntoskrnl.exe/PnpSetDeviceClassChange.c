/*
 * XREFs of PnpSetDeviceClassChange
 * Callers:
 *     IopProcessSetInterfaceState
 * Callees:
 *     memmove
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetDeviceClassChange(_OWORD *a1, _OWORD *a2, const void **a3)
{
  int v6; // edi
  _DWORD *DeviceEventEntry; // rax
  __int64 v8; // rbx

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  v6 = *(unsigned __int16 *)a3 + 80;
  DeviceEventEntry = PnpCreateDeviceEventEntry((unsigned int)*(unsigned __int16 *)a3 + 200);
  v8 = (__int64)DeviceEventEntry;
  if ( !DeviceEventEntry )
  {
    return 3221225495LL;
  }
  *(_OWORD *)(DeviceEventEntry + 30) = *a1;
  DeviceEventEntry[34] = 2;
  DeviceEventEntry[39] = v6;
  *(_OWORD *)(DeviceEventEntry + 42) = *a2;
  memmove(DeviceEventEntry + 46, a3[1], *(unsigned __int16 *)a3);
  *(_WORD *)(v8 + 2 * ((unsigned __int64)*(unsigned __int16 *)a3 >> 1) + 184) = 0;
  return PnpInsertEventInQueue(v8);
}
