/*
 * XREFs of CiSystemAcquirePushLock
 * Callers:
 *     CiAcquireProcessLock
 *     CiAcquireTaskIndexListLock
 *     CiDispatchClose
 *     CiDispatchCreateNotificationClient
 *     CiNdisCleanupThrottle
 *     CiProcessCreate
 *     CiProcessDereference
 *     CiProcessRemoveThread
 *     CiTaskIndexCreate
 *     CiTaskIndexLocate
 *     CiThreadCleanup
 *     CiThreadCreate
 *     CiThreadDecrementScheduledCount
 *     CiThreadIncrementScheduledCount
 *     CiThreadSetRelativePriority
 * Callees:
 *     <none>
 */

struct _KTHREAD *__fastcall CiSystemAcquirePushLock(unsigned __int64 *a1)
{
  struct _KTHREAD *result; // rax

  ExAcquirePushLockExclusiveEx(a1, 0);
  result = KeGetCurrentThread();
  a1[1] = (unsigned __int64)result;
  return result;
}
