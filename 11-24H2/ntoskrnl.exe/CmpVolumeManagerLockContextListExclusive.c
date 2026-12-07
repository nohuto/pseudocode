/*
 * XREFs of CmpVolumeManagerLockContextListExclusive
 * Callers:
 *     CmFcManagerStartRuntimePhase
 *     CmpDumpKeyToBuffer
 *     CmpVolumeContextDecrementRefCount
 *     CmpVolumeManagerGetContextForFile
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     HvLockHiveFlusherExclusive
 *     SleepstudyHelperCreateLibraryEx
 *     SshpDereferenceBlocker
 *     SshpSetCollectionActive
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall CmpVolumeManagerLockContextListExclusive(unsigned __int64 *a1)
{
  char *result; // rax
  char *v3; // rbx

  result = (char *)KeAbPreAcquire((__int64)a1, 0LL, 0LL);
  v3 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(a1, result, (__int64)a1);
  }
  if ( v3 )
  {
    v3[10] = 1;
  }
  return result;
}
