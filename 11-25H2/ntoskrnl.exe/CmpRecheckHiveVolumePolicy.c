/*
 * XREFs of CmpRecheckHiveVolumePolicy
 * Callers:
 *     CmpCreateHive
 *     CmpFinishSystemHivesLoad
 *     CmpHandlePageFileOpenNotification
 *     CmpLoadKeyCommon
 * Callees:
 *     CmpAdjustFileCFSafety
 *     CmpArmLazyWriter
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     CmpVolumeContextCanHiveSectionBeExtended
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     HvLockHiveFlusherExclusive
 *     HvMarkHiveWithNoSectionExtend
 *     HvUnlockHiveFilePages
 *     HvUnlockHiveFlusherExclusive
 *     HvViewMapContainsLockedPages
 */

void __fastcall CmpRecheckHiveVolumePolicy(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // ecx
  bool v4; // cf
  __int64 v5; // rcx
  int v6; // ebx

  CmpLockRegistry();
  HvLockHiveFlusherExclusive(a1);
  v2 = *(_QWORD *)(a1 + 4792);
  if ( !v2 )
  {
    goto LABEL_8;
  }
  if ( CmpVolumeContextMustHiveFilePagesBeKeptLocal(*(_QWORD *)(a1 + 4792))
    || (v3 = *(_DWORD *)(a1 + 4112), (v3 & 0x20) != 0) )
  {
    if ( HvViewMapContainsLockedPages(a1 + 224) )
    {
      CmpArmLazyWriter(2, 0LL, 0);
    }
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a1 + 160) & 0x8000) == 0 )
  {
    v4 = (v3 & 0x10000) != 0;
    v5 = a1;
    if ( !v4 )
    {
      HvUnlockHiveFlusherExclusive(a1);
      CmpUnlockRegistry();
      v6 = CmpAdjustFileCFSafety(*(HANDLE *)(a1 + 1544), 1);
      CmpLockRegistry();
      HvLockHiveFlusherExclusive(a1);
      if ( v6 < 0 )
      {
        goto LABEL_6;
      }
      *(_DWORD *)(a1 + 4112) |= 0x10000u;
      v5 = a1;
    }
    HvUnlockHiveFilePages(v5);
  }
LABEL_6:
  if ( !CmpVolumeContextCanHiveSectionBeExtended(v2) )
  {
    HvMarkHiveWithNoSectionExtend(a1);
  }
LABEL_8:
  HvUnlockHiveFlusherExclusive(a1);
  CmpUnlockRegistry();
}
