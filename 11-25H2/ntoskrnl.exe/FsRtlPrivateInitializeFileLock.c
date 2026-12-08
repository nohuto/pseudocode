/*
 * XREFs of FsRtlPrivateInitializeFileLock
 * Callers:
 *     FsRtlPrivateLock
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocateFromNPagedLookasideList
 *     KeReleaseGuardedMutex
 *     RtlRaiseStatus
 */

char __fastcall FsRtlPrivateInitializeFileLock(PFILE_LOCK a1, char a2)
{
  char v4; // bl
  _QWORD *v5; // rax

  ExAcquireFastMutex(&FsRtlCreateLockInfo);
  v4 = 0;
  if ( a1->LockInformation )
  {
    goto LABEL_4;
  }
  v5 = ExAllocateFromNPagedLookasideList(&FsRtlLockInfoLookasideList);
  if ( v5 )
  {
    *v5 = -1LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[1] = a1->CompleteLockIrpRoutine;
    v5[2] = a1->UnlockRoutine;
    a1->LastReturnedLockInfo.FileObject = 0LL;
    a1->LastReturnedLock = 0LL;
    a1->LockInformation = v5;
LABEL_4:
    v4 = 1;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
LABEL_7:
  KeReleaseGuardedMutex(&FsRtlCreateLockInfo);
  return v4;
}
