/*
 * XREFs of CmpIsRegistryLockContended
 * Callers:
 *     CmpEnumerateLayeredKey
 * Callees:
 *     KeBugCheckEx
 */

char CmpIsRegistryLockContended()
{
  char v0; // dl
  char v1; // r9
  unsigned int i; // r8d

  v0 = 0;
  v1 = 1;
  if ( dword_140EF7328 )
  {
    for ( i = 0; i < 0x20; ++i )
    {
      if ( (**((_BYTE **)&CmpRegistryLock->SystemResourcesList.Flink + i) & 2) != 0 )
      {
        return v1;
      }
    }
    return 0;
  }
  else
  {
    if ( (CmpRegistryLock->ReservedLowFlags & 1) != 0 )
    {
      KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)CmpRegistryLock, 0LL, 0LL);
    }
    if ( CmpRegistryLock->NumberOfSharedWaiters || CmpRegistryLock->NumberOfExclusiveWaiters )
    {
      return 1;
    }
    return v0;
  }
}
