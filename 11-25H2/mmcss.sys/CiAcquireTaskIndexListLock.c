/*
 * XREFs of CiAcquireTaskIndexListLock
 * Callers:
 *     CiTaskIndexDereference
 * Callees:
 *     CiSystemAcquirePushLock
 */

struct _KTHREAD *CiAcquireTaskIndexListLock()
{
  return CiSystemAcquirePushLock(&CiTaskIndexListLock);
}
