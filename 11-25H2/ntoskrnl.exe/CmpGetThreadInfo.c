/*
 * XREFs of CmpGetThreadInfo
 * Callers:
 *     CmpGetSharedLockHandle
 *     CmpIsRegistryLockAcquired
 *     CmpIsRegistryLockAcquiredRecursively
 *     CmpRecordRegistryLockAcquire
 *     CmpRecordRegistryLockExclusiveAcquire
 *     CmpRecordRegistryLockRelease
 *     CmpRecordRegistryLockSharedAcquire
 *     CmpTestRegistryLockExclusive
 * Callees:
 *     CmpThreadInfoLogStack
 *     KeBugCheckEx
 */

_KAFFINITY_EX *CmpGetThreadInfo()
{
  struct _KTHREAD *CurrentThread; // rbx
  _KAFFINITY_EX *result; // rax

  CurrentThread = KeGetCurrentThread();
  result = CurrentThread[1].UserAffinity;
  if ( dword_140EF7328 )
  {
    if ( !result )
    {
      CmpThreadInfoLogStack();
      KeBugCheckEx(0x51u, 0x35uLL, (ULONG_PTR)CurrentThread, 0LL, 0LL);
    }
  }
  return result;
}
