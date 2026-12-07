/*
 * XREFs of CmSiRWLockReleaseExclusive
 * Callers:
 *     CmFcManagerStartRuntimePhase
 *     CmpDumpKeyToBuffer
 *     CmpVolumeContextDecrementRefCount
 *     CmpVolumeManagerGetContextForFile
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     HvUnlockHiveFlusherExclusive
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall CmSiRWLockReleaseExclusive(volatile signed __int64 *BugCheckParameter2)
{
  if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(BugCheckParameter2);
  }
  return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
}
