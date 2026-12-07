/*
 * XREFs of PdcAcquireRwLockExclusive
 * Callers:
 *     PdcTaskClientRequest
 *     PdcTaskClientUnregister
 * Callees:
 *     <none>
 */

struct _KTHREAD *__fastcall PdcAcquireRwLockExclusive(PULONG_PTR PushLock)
{
  struct _KTHREAD *result; // rax

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  result = KeGetCurrentThread();
  PushLock[1] = (unsigned __int64)result;
  return result;
}
