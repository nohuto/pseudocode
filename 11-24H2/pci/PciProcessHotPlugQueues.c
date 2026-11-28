/*
 * XREFs of PciProcessHotPlugQueues @ 0x140011ED0
 * Callers:
 *     PciHotPlugCommandTimer @ 0x1400113B0 (PciHotPlugCommandTimer.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1400114B0 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessHotPlugInterrupts @ 0x140011E84 (PciProcessHotPlugInterrupts.c)
 *     PciHotPlugSlotTimer @ 0x14001ADC0 (PciHotPlugSlotTimer.c)
 *     PciDeviceEjectCallback @ 0x14002AF40 (PciDeviceEjectCallback.c)
 *     PciStartHotPlugController @ 0x14002B424 (PciStartHotPlugController.c)
 *     PciHandleHotPlugDriverRemoval @ 0x14008376C (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     PciProcessControllerActionQueue @ 0x140011758 (PciProcessControllerActionQueue.c)
 *     PciProcessSlotEventQueue @ 0x140011F84 (PciProcessSlotEventQueue.c)
 */

void __fastcall PciProcessHotPlugQueues(__int64 a1)
{
  char v2; // di
  unsigned int i; // esi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  do
  {
    v2 = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
    {
      if ( (unsigned __int8)PciProcessSlotEventQueue(a1 + 272LL * i + 232) )
        v2 = 1;
    }
  }
  while ( PciProcessControllerActionQueue((_BYTE *)a1) || v2 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
