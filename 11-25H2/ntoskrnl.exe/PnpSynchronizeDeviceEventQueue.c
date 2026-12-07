/*
 * XREFs of PnpSynchronizeDeviceEventQueue
 * Callers:
 *     PipProcessDevNodeTree
 *     PnpSurpriseFailUnsafeDmaDevices
 * Callees:
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

NTSTATUS PnpSynchronizeDeviceEventQueue()
{
  _DWORD *DeviceEventEntry; // rax
  NTSTATUS result; // eax
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  DeviceEventEntry = PnpCreateDeviceEventEntry(0xC8uLL);
  if ( !DeviceEventEntry )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *((_QWORD *)DeviceEventEntry + 3) = &Event;
  *((_QWORD *)DeviceEventEntry + 18) = &v3;
  DeviceEventEntry[34] = 1;
  *(GUID *)(DeviceEventEntry + 30) = GUID_DEVICE_NOOP;
  DeviceEventEntry[39] = 80;
  result = PnpInsertEventInQueue((__int64)DeviceEventEntry);
  if ( result >= 0 )
  {
    return KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  return result;
}
