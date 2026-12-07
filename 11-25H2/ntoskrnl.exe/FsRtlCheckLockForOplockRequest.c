/*
 * XREFs of FsRtlCheckLockForOplockRequest
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

BOOLEAN FsRtlCheckLockForOplockRequest(PFILE_LOCK FileLock, PLARGE_INTEGER AllocationSize)
{
  unsigned __int64 *LockInformation; // rsi
  unsigned __int64 v4; // rbx
  KIRQL v5; // al
  BOOLEAN v6; // di

  LockInformation = (unsigned __int64 *)FileLock->LockInformation;
  if ( !LockInformation || !LockInformation[4] && !LockInformation[5] || !AllocationSize->QuadPart )
  {
    return 1;
  }
  if ( FileLock->LockRequestsInProgress )
  {
    return 0;
  }
  v4 = AllocationSize->QuadPart - 1;
  v5 = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
  v6 = v4 < *LockInformation;
  KeReleaseSpinLock(LockInformation + 3, v5);
  return v6;
}
