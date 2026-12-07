/*
 * XREFs of IoAcquireRemoveLockEx
 * Callers:
 *     DifIoAcquireRemoveLockExWrapper
 *     PopFxAcpiForwardNotification
 *     PopFxAcpiUnregisterDevice
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxFindAndReferenceAcpiDevice
 *     ViFilterDispatchGeneric
 *     ViFilterDispatchPnp
 *     ViFilterDispatchPower
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 */

NTSTATUS __stdcall IoAcquireRemoveLockEx(
        PIO_REMOVE_LOCK RemoveLock,
        PVOID Tag,
        PCSTR File,
        ULONG Line,
        ULONG RemlockSize)
{
  struct _LIST_ENTRY *Pool2; // rax
  struct _LIST_ENTRY *v11; // r14
  KIRQL v12; // al

  _InterlockedIncrement(&RemoveLock->Common.IoCount);
  if ( RemoveLock->Common.Removed )
  {
    if ( _InterlockedExchangeAdd(&RemoveLock->Common.IoCount, 0xFFFFFFFF) == 1 )
    {
      KeSetEvent(&RemoveLock->Common.RemoveEvent, 0, 0);
    }
    return STATUS_DELETE_PENDING;
  }
  else
  {
    if ( RemlockSize == 120 )
    {
      Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(
                                      POOL_FLAG_NON_PAGED,
                                      0x28uLL,
                                      (ULONG)RemoveLock[1].Common.RemoveEvent.Header.WaitListHead.Flink);
      v11 = Pool2;
      if ( Pool2 )
      {
        Pool2->Blink = (struct _LIST_ENTRY *)Tag;
        Pool2[1].Blink = (struct _LIST_ENTRY *)File;
        LODWORD(Pool2[2].Flink) = Line;
        Pool2[1].Flink = (struct _LIST_ENTRY *)SharedUserData.TickCountQuad;
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&RemoveLock[2].Common.RemoveEvent);
        v11->Flink = RemoveLock[3].Common.RemoveEvent.Header.WaitListHead.Flink;
        RemoveLock[3].Common.RemoveEvent.Header.WaitListHead.Flink = v11;
        KeReleaseSpinLock((PKSPIN_LOCK)&RemoveLock[2].Common.RemoveEvent, v12);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)&RemoveLock[2].Common.RemoveEvent.Header.WaitListHead);
      }
    }
    return 0;
  }
}
