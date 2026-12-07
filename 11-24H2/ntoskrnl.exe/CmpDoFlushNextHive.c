/*
 * XREFs of CmpDoFlushNextHive
 * Callers:
 *     <none>
 * Callees:
 *     CmpDoQueueLateUnloadWorker
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockRegistryFreezeAware
 *     CmpUnlockRegistry
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 */

char __fastcall CmpDoFlushNextHive(_BYTE *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rbp
  char v3; // si
  __int64 *NextActiveHive; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v9; // rcx

  v2 = -1LL;
  v3 = 0;
  if ( BYTE1(NlsMbOemCodePageTag) )
  {
    return 0;
  }
  NextActiveHive = CmpGetNextActiveHive(0LL);
  if ( NextActiveHive )
  {
    do
    {
      v7 = -1LL;
      if ( (NextActiveHive[20] & 3) == 0 )
      {
        if ( *((_DWORD *)NextActiveHive + 26) || *((_BYTE *)NextActiveHive + 195) )
        {
          v9 = NextActiveHive[517] + 10000000LL * (unsigned int)dword_140E037C0;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= v9 )
          {
            if ( (int)CmpFlushHive((ULONG_PTR)NextActiveHive, 18) < 0 )
            {
              v3 = 1;
              *a1 = 1;
              v7 = 10000000LL * (unsigned int)dword_140E037CC;
            }
          }
          else
          {
            v3 = 1;
            v7 = v9 - (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias);
          }
        }
        else if ( (NextActiveHive[528] & 1) == 0 )
        {
          CmpFlushHive((ULONG_PTR)NextActiveHive, 34);
        }
      }
      if ( *((_BYTE *)NextActiveHive + 2944) == 1 )
      {
        LOCK_HIVE_LOAD();
        CmpLockRegistryFreezeAware(0);
        if ( *((_BYTE *)NextActiveHive + 2944) == 1 )
        {
          CmpDoQueueLateUnloadWorker((__int64)NextActiveHive);
        }
        CmpUnlockRegistry();
        UNLOCK_HIVE_LOAD();
      }
      if ( v7 >= v2 )
      {
        v7 = v2;
      }
      v2 = v7;
      NextActiveHive = CmpGetNextActiveHive((_EX_RUNDOWN_REF *)NextActiveHive);
    }
    while ( NextActiveHive );
    if ( v3 )
    {
      *a2 = v7;
    }
  }
  return v3;
}
