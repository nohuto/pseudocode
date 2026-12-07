/*
 * XREFs of CmpRecordRegistryLockAcquire
 * Callers:
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 * Callees:
 *     CmpGetThreadInfo
 *     CmpThreadInfoLogStack
 */

char CmpRecordRegistryLockAcquire()
{
  _KAFFINITY_EX *ThreadInfo; // rax

  ThreadInfo = CmpGetThreadInfo();
  if ( ThreadInfo )
  {
    ++LODWORD(ThreadInfo->StaticBitmap[1]);
  }
  else
  {
    LOBYTE(ThreadInfo) = CmpThreadInfoLogStack();
  }
  return (char)ThreadInfo;
}
