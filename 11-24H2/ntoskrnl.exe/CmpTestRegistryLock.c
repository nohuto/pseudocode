/*
 * XREFs of CmpTestRegistryLock
 * Callers:
 *     CmpDoReOpenTransKey
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 * Callees:
 *     CmpIsRegistryLockAcquired
 *     ExIsResourceAcquiredSharedLite
 */

bool CmpTestRegistryLock()
{
  ULONG IsRegistryLockAcquired; // eax

  if ( BYTE4(NlsMbOemCodePageTag) )
  {
    return 1;
  }
  if ( dword_140EF7308 )
  {
    IsRegistryLockAcquired = CmpIsRegistryLockAcquired();
  }
  else
  {
    IsRegistryLockAcquired = ExIsResourceAcquiredSharedLite(CmpRegistryLock);
  }
  return IsRegistryLockAcquired != 0;
}
