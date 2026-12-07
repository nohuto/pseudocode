/*
 * XREFs of CmpTransMgrSyncHive
 * Callers:
 *     CmpTransMgrPrepare
 * Callees:
 *     CmpFlushHive
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveWriter
 *     HvpMarkDirty
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveWriter
 */

__int64 __fastcall CmpTransMgrSyncHive(ULONG_PTR BugCheckParameter2)
{
  int v2; // edi

  CmpLockRegistry();
  HvLockHiveFlusherExclusive(BugCheckParameter2);
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 144LL) & 1) == 0 )
  {
    HvLockHiveWriter(BugCheckParameter2);
    v2 = HvpMarkDirty(BugCheckParameter2, 0, 32, 0);
    HvUnlockHiveWriter(BugCheckParameter2);
    if ( v2 < 0 )
    {
      HvUnlockHiveFlusherExclusive(BugCheckParameter2);
      CmpUnlockRegistry();
      return (unsigned int)v2;
    }
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 144LL) |= 1u;
  }
  HvUnlockHiveFlusherExclusive(BugCheckParameter2);
  CmpUnlockRegistry();
  v2 = 0;
  if ( (int)CmpFlushHive(BugCheckParameter2, 0) < 0 )
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v2;
}
