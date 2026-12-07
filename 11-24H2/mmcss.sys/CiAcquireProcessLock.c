/*
 * XREFs of CiAcquireProcessLock
 * Callers:
 *     CiProcessSuspend
 *     CiThreadReferenceTaskIndex
 * Callees:
 *     CiSystemAcquirePushLock
 */

struct _KTHREAD *__fastcall CiAcquireProcessLock(__int64 a1)
{
  return CiSystemAcquirePushLock((unsigned __int64 *)(a1 + 16));
}
