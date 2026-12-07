/*
 * XREFs of PnpSetDeviceRemovalSafe
 * Callers:
 *     PnpProcessCompletedEject
 * Callees:
 *     memmove
 *     ObfReferenceObjectWithTag
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetDeviceRemovalSafe(_QWORD *Object)
{
  __int64 v3; // rdi
  int v4; // ebp
  _DWORD *DeviceEventEntry; // rbx
  const void *v6; // rdx

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  if ( Object )
  {
    v3 = *(_QWORD *)(Object[39] + 40LL);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = *(unsigned __int16 *)(v3 + 40) + 82;
  DeviceEventEntry = PnpCreateDeviceEventEntry((unsigned int)*(unsigned __int16 *)(v3 + 40) + 202);
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  ObfReferenceObjectWithTag(Object, 'VpnP');
  *((_QWORD *)DeviceEventEntry + 3) = 0LL;
  *((_QWORD *)DeviceEventEntry + 2) = 0LL;
  *((_QWORD *)DeviceEventEntry + 6) = 0LL;
  *((_QWORD *)DeviceEventEntry + 7) = 0LL;
  DeviceEventEntry[34] = 1;
  *((_QWORD *)DeviceEventEntry + 18) = 0LL;
  *(GUID *)(DeviceEventEntry + 30) = GUID_DEVICE_SAFE_REMOVAL;
  DeviceEventEntry[38] = 0;
  DeviceEventEntry[39] = v4;
  *((_QWORD *)DeviceEventEntry + 20) = Object;
  v6 = *(const void **)(v3 + 48);
  if ( v6 )
  {
    memmove(DeviceEventEntry + 42, v6, *(unsigned __int16 *)(v3 + 40));
  }
  *((_WORD *)DeviceEventEntry + ((unsigned __int64)*(unsigned __int16 *)(v3 + 40) >> 1) + 84) = 0;
  return PnpInsertEventInQueue((__int64)DeviceEventEntry);
}
