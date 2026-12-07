/*
 * XREFs of PnpSetHwProfileChangeEvent
 * Callers:
 *     PnpRequestHwProfileChangeNotification
 * Callees:
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetHwProfileChangeEvent(__int128 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *DeviceEventEntry; // rax
  __int128 v11; // xmm0

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  DeviceEventEntry = PnpCreateDeviceEventEntry(0xC8uLL);
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  DeviceEventEntry[34] = 0;
  *((_QWORD *)DeviceEventEntry + 3) = a2;
  *((_QWORD *)DeviceEventEntry + 6) = a4;
  *((_QWORD *)DeviceEventEntry + 7) = a5;
  v11 = *a1;
  DeviceEventEntry[39] = 80;
  *((_QWORD *)DeviceEventEntry + 18) = a3;
  *(_OWORD *)(DeviceEventEntry + 30) = v11;
  return PnpInsertEventInQueue((__int64)DeviceEventEntry);
}
