/*
 * XREFs of CmpRecordRegistryLockRelease
 * Callers:
 *     CmpUnlockRegistry
 * Callees:
 *     CmpGetThreadInfo
 *     CmpThreadInfoLogStack
 */

char CmpRecordRegistryLockRelease()
{
  _KAFFINITY_EX *ThreadInfo; // rax
  _KAFFINITY_EX *v1; // rcx
  int v2; // eax

  ThreadInfo = CmpGetThreadInfo();
  v1 = ThreadInfo;
  if ( dword_140EF7328 == 1 || ThreadInfo )
  {
    v2 = LODWORD(ThreadInfo->StaticBitmap[1]) - 1;
    LODWORD(v1->StaticBitmap[1]) = v2;
    if ( dword_140EF7328 == 1 && !v2 )
    {
      v1->Bitmap[0] = 0LL;
    }
  }
  else
  {
    LOBYTE(v2) = CmpThreadInfoLogStack();
  }
  return v2;
}
