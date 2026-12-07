/*
 * XREFs of VrpFindOrCreateDiffHiveEntryForMountPoint
 * Callers:
 *     VrpLoadDifferencingHive
 * Callees:
 *     ExFreePoolWithTag
 *     VrpAllocateDiffHiveEntry
 *     VrpFindDiffHiveEntryForMountPointWithLock
 *     VrpLockDiffHiveTableExclusive
 *     VrpLockDiffHiveTableShared
 *     VrpUnlockDiffHiveTable
 */

__int64 __fastcall VrpFindOrCreateDiffHiveEntryForMountPoint(PCUNICODE_STRING String1, const void **a2, __int64 *a3)
{
  _QWORD *DiffHiveEntry; // rbx
  __int64 DiffHiveEntryForMountPointWithLock; // r9
  unsigned int v8; // edi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // [rsp+48h] [rbp+20h]

  DiffHiveEntry = 0LL;
  VrpLockDiffHiveTableShared();
  DiffHiveEntryForMountPointWithLock = VrpFindDiffHiveEntryForMountPointWithLock(String1);
  if ( DiffHiveEntryForMountPointWithLock )
  {
    goto LABEL_4;
  }
  VrpUnlockDiffHiveTable();
  DiffHiveEntry = VrpAllocateDiffHiveEntry(&String1->Length, a2);
  if ( !DiffHiveEntry )
  {
    return (unsigned int)-1073741670;
  }
  VrpLockDiffHiveTableExclusive();
  DiffHiveEntryForMountPointWithLock = VrpFindDiffHiveEntryForMountPointWithLock(String1);
  if ( DiffHiveEntryForMountPointWithLock )
  {
LABEL_4:
    if ( _InterlockedIncrement64((volatile signed __int64 *)(DiffHiveEntryForMountPointWithLock + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    DiffHiveEntryForMountPointWithLock = (__int64)DiffHiveEntry;
    v12 = DiffHiveEntry[1] & (-1LL << (dword_140EF0454 & 0x1F));
    v10 = qword_140EF0458;
    v11 = (37
         * (BYTE6(v12)
          + 37
          * (BYTE5(v12)
           + 37
           * (BYTE4(v12)
            + 37 * (BYTE3(v12) + 37 * (BYTE2(v12) + 37 * (BYTE1(v12) + 37 * ((unsigned __int8)v12 + 11623883)))))))
         + HIBYTE(v12)) & (((unsigned int)dword_140EF0454 >> 5) - 1);
    *DiffHiveEntry = *(_QWORD *)(qword_140EF0458 + 8 * v11);
    *(_QWORD *)(v10 + 8 * v11) = DiffHiveEntry;
    ++gLoadedDiffHives;
    DiffHiveEntry = 0LL;
  }
  v8 = 0;
  *a3 = DiffHiveEntryForMountPointWithLock;
  VrpUnlockDiffHiveTable();
  if ( DiffHiveEntry )
  {
    ExFreePoolWithTag(DiffHiveEntry, 'geRV');
  }
  return v8;
}
