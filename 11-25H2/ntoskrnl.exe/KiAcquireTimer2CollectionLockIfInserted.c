/*
 * XREFs of KiAcquireTimer2CollectionLockIfInserted
 * Callers:
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KeSetTimer2
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 */

char __fastcall KiAcquireTimer2CollectionLockIfInserted(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 1) & 1) != 0 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&KiTimer2CollectionLock, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&KiTimer2CollectionLock);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&KiTimer2CollectionLock);
    }
    if ( (*(_BYTE *)(a1 + 1) & 1) != 0 )
    {
      return 1;
    }
    else
    {
      KxReleaseSpinLock((volatile signed __int64 *)&KiTimer2CollectionLock);
    }
  }
  return v1;
}
