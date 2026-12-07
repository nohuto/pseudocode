/*
 * XREFs of LOCK_HIVE_LOAD
 * Callers:
 *     CmKtmNotification
 *     CmLoadAppKey
 *     CmpDoFlushNextHive
 *     CmpLateUnloadHiveWorker
 *     CmpLazyCommitWorker
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpResolveHiveLoadConflict
 *     CmpTryToRundownHive
 *     CmReleaseLoadKeyContext
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *LOCK_HIVE_LOAD()
{
  struct _KTHREAD *CurrentThread; // rdi
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&CmpLoadHiveLock, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpLoadHiveLock, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&CmpLoadHiveLock, result, (__int64)&CmpLoadHiveLock);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  CmpLoadHiveLockOwner = (__int64)CurrentThread;
  return result;
}
