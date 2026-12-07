/*
 * XREFs of PnpSetDeviceInstanceRemovalEvent
 * Callers:
 *     PnpUnlinkDeviceRemovalRelations
 * Callees:
 *     memmove
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetDeviceInstanceRemovalEvent(__int64 a1)
{
  int v3; // esi
  _DWORD *DeviceEventEntry; // rax
  __int64 v5; // rbx
  const void *v6; // rdx

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  v3 = *(unsigned __int16 *)(a1 + 40) + 82;
  DeviceEventEntry = PnpCreateDeviceEventEntry((unsigned int)*(unsigned __int16 *)(a1 + 40) + 202);
  v5 = (__int64)DeviceEventEntry;
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  *((_QWORD *)DeviceEventEntry + 3) = 0LL;
  DeviceEventEntry[4] = 0;
  *(GUID *)(DeviceEventEntry + 30) = GUID_DEVINST_REMOVE_COMPLETE;
  *((_QWORD *)DeviceEventEntry + 6) = 0LL;
  *((_QWORD *)DeviceEventEntry + 7) = 0LL;
  DeviceEventEntry[34] = 10;
  *((_QWORD *)DeviceEventEntry + 18) = 0LL;
  DeviceEventEntry[38] = 0;
  DeviceEventEntry[39] = v3;
  *((_QWORD *)DeviceEventEntry + 20) = 0LL;
  v6 = *(const void **)(a1 + 48);
  if ( v6 )
  {
    memmove(DeviceEventEntry + 42, v6, *(unsigned __int16 *)(a1 + 40));
  }
  *(_WORD *)(v5 + 2 * ((unsigned __int64)*(unsigned __int16 *)(a1 + 40) >> 1) + 168) = 0;
  return PnpInsertEventInQueue(v5);
}
