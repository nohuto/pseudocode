/*
 * XREFs of CmpDoLocalizeNextHive
 * Callers:
 *     <none>
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpGetNextActiveHive
 *     CmpLockRegistry
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvpViewMapConvertLockedPagesToCOWByPolicy
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 */

char __fastcall CmpDoLocalizeNextHive(_BYTE *a1, _QWORD *a2)
{
  char v2; // si
  int locked; // ebx
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rdi

  v2 = 0;
  *a2 = 10000000LL * (unsigned int)dword_140E03944;
  *a1 = 0;
  if ( !CmpAcquireShutdownRundown() )
  {
    return 1;
  }
  for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)NextActiveHive )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    if ( !NextActiveHive )
    {
      break;
    }
    CmpLockRegistry();
    if ( (NextActiveHive[32] & 4) != 0 )
    {
      HvLockHiveFlusherShared((__int64)NextActiveHive);
      HvLockHiveWriter((__int64)NextActiveHive);
      locked = HvpViewMapConvertLockedPagesToCOWByPolicy((ULONG_PTR)(NextActiveHive + 28));
      HvUnlockHiveWriter((__int64)NextActiveHive);
      HvUnlockHiveFlusherShared((__int64)NextActiveHive);
      if ( locked < 0 )
      {
        CmpUnlockRegistry();
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)NextActiveHive + 205);
        v2 = 1;
        break;
      }
    }
    CmpUnlockRegistry();
  }
  CmpReleaseShutdownRundown();
  return v2;
}
