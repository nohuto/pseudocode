/*
 * XREFs of NtfsCreateFileLock @ 0x1401F4724
 * Callers:
 *     NtfsFastUnlockAllByKey @ 0x1400E2E50 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastUnlockAll @ 0x1401F3D20 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockSingle @ 0x1401F3F90 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1401F4310 (NtfsFastLock.c)
 *     NtfsCommonLockControl @ 0x1402528B8 (NtfsCommonLockControl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCreateFileLock(__int64 a1, char a2)
{
  char v4; // di
  FILE_LOCK *FileLock; // rbx

  v4 = 1;
  FileLock = FsRtlAllocateFileLock(0LL, 0LL);
  if ( FileLock )
  {
    FsRtlAcquireHeaderMutex(a1 + 120, a1 + 160);
    if ( !*(_QWORD *)(a1 + 584) )
    {
      *(_QWORD *)(a1 + 584) = FileLock;
      FileLock = 0LL;
    }
    FsRtlReleaseHeaderMutex(a1 + 120, a1 + 160);
    if ( FileLock )
      FsRtlFreeFileLock(FileLock);
  }
  else
  {
    if ( a2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x222AE9u);
      ExRaiseStatus(-1073741670);
    }
    return 0;
  }
  return v4;
}
