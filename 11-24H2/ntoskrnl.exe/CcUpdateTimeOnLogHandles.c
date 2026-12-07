/*
 * XREFs of CcUpdateTimeOnLogHandles
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 * Callees:
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 */

void __fastcall CcUpdateTimeOnLogHandles(__int64 a1)
{
  __int64 i; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeRcuReadLock();
  for ( i = CcVolumeCacheMapList; (__int64 *)i != &CcVolumeCacheMapList; i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 168) & 1) != 0 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 768), &LockHandle);
      if ( (*(_DWORD *)(i + 168) & 1) != 0 )
      {
        *(_QWORD *)(i + 160) = SharedUserData.TickCountQuad;
        *(_DWORD *)(i + 168) &= ~1u;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  KeRcuReadUnlock();
}
