/*
 * XREFs of RaidUnitDisablePendingTimer
 * Callers:
 *     StorPortUnitDirectedPowerDownCompletion
 *     StorPortUnitPoFxD3Completion
 * Callees:
 *     <none>
 */

void __fastcall RaidUnitDisablePendingTimer(__int64 a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 48), &LockHandle);
  if ( (*(_BYTE *)(a1 + 505) & 0x20) == 0 && (*(_DWORD *)(a1 + 512) & 4) == 0 )
  {
    KeCancelTimer((PKTIMER)(a1 + 1056));
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 504), 0xDu);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
