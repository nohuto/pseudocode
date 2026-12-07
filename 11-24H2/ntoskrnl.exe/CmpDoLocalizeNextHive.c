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

char __fastcall CmpDoLocalizeNextHive(_BYTE *a1, __int64 *a2)
{
  char v2; // si
  __int64 v3; // r8
  int locked; // ebx
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rdi

  v2 = 0;
  v3 = 10000000LL * (unsigned int)dword_140E03944;
  *a2 = v3;
  *a1 = 0;
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(a1, a2, v3) )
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
