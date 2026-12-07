/*
 * XREFs of CmpGlobalLockKeyForWrite
 * Callers:
 *     CmLockKeyForWrite
 * Callees:
 *     CmpCreateGlobalKeyLockEntry
 *     CmpLockGlobalKeyLockTrackerExclusive
 *     CmpLockGlobalKeyLockTrackerShared
 *     CmpUnlockGlobalKeyLockTracker
 */

__int64 __fastcall CmpGlobalLockKeyForWrite(__int64 a1, __int64 **a2)
{
  __int64 *v4; // rax
  unsigned int v5; // edi
  __int64 *GlobalKeyLockEntry; // rbx
  __int64 **v8; // rax

  CmpLockGlobalKeyLockTrackerShared();
  v4 = (__int64 *)qword_140EF5A88;
  v5 = 0;
  GlobalKeyLockEntry = 0LL;
  while ( v4 != &qword_140EF5A88 )
  {
    if ( v4[3] == a1 )
    {
      GlobalKeyLockEntry = v4;
      break;
    }
    v4 = (__int64 *)*v4;
  }
  if ( GlobalKeyLockEntry )
  {
    if ( _InterlockedIncrement64(GlobalKeyLockEntry + 2) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    CmpUnlockGlobalKeyLockTracker();
    GlobalKeyLockEntry = CmpCreateGlobalKeyLockEntry((volatile signed __int64 *)a1);
    if ( !GlobalKeyLockEntry )
    {
      return (unsigned int)-1073741670;
    }
    *(_WORD *)(a1 + 8) |= 0x80u;
    CmpLockGlobalKeyLockTrackerExclusive();
    v8 = (__int64 **)qword_140EF5A90;
    if ( *(__int64 **)qword_140EF5A90 != &qword_140EF5A88 )
    {
      __fastfail(3u);
    }
    *GlobalKeyLockEntry = (__int64)&qword_140EF5A88;
    GlobalKeyLockEntry[1] = (__int64)v8;
    *v8 = GlobalKeyLockEntry;
    qword_140EF5A90 = (__int64)GlobalKeyLockEntry;
  }
  *a2 = GlobalKeyLockEntry;
  CmpUnlockGlobalKeyLockTracker();
  return v5;
}
