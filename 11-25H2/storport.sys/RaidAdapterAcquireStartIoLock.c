/*
 * XREFs of RaidAdapterAcquireStartIoLock
 * Callers:
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterResetBus
 *     RaidInitializePerfOptsPassive
 *     StorAcquireSpinLockEx
 *     StorPortNotification
 * Callees:
 *     RaidAdapterAcquireInterruptLock
 */

void __fastcall RaidAdapterAcquireStartIoLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  if ( *(_DWORD *)(a1 + 872) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 864), a2);
  }
  else
  {
    LOBYTE(a2->LockQueue.Next) = RaidAdapterAcquireInterruptLock(a1);
  }
}
