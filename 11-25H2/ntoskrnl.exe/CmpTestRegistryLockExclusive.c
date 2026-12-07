/*
 * XREFs of CmpTestRegistryLockExclusive
 * Callers:
 *     CmpUnlockRegistry
 *     HvpTruncateBins
 * Callees:
 *     CmpGetThreadInfo
 *     ExIsResourceAcquiredExclusiveLite
 */

bool CmpTestRegistryLockExclusive()
{
  char v0; // bl
  unsigned __int64 v2; // rcx

  v0 = 0;
  if ( !dword_140EF7328 )
  {
    return ExIsResourceAcquiredExclusiveLite(CmpRegistryLock) != 0;
  }
  v2 = CmpGetThreadInfo()->Bitmap[0];
  if ( v2 )
  {
    return v2 == 1;
  }
  return v0;
}
