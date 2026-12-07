/*
 * XREFs of PciHandleHotPlugDriverRemoval
 * Callers:
 *     PciDevice_Eject
 *     PciTearDownHotPlugSlotForMissingDevicesAfterBusScans
 * Callees:
 *     PciProcessHotPlugQueues
 *     PciQueueHotPlugEvent
 */

int __fastcall PciHandleHotPlugDriverRemoval(__int64 a1)
{
  _IO_REMOVE_LOCK ***v1; // rax
  _IO_REMOVE_LOCK *v3; // rdi
  int result; // eax
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_IO_REMOVE_LOCK ****)(a1 + 16);
  memset(&Event, 0, sizeof(Event));
  v3 = **v1;
  result = IoAcquireRemoveLockEx(v3 + 1, 0LL, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    result = PciQueueHotPlugEvent(a1, 10, (__int64)&PciSetHotPlugEventCallback, (__int64)&Event);
    if ( result >= 0 )
    {
      PciProcessHotPlugQueues(*(_QWORD *)(a1 + 16));
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      IoReleaseRemoveLockEx(v3 + 1, 0LL, 0x20u);
      return 0;
    }
  }
  return result;
}
