/*
 * XREFs of CmDumpKeyToFile
 * Callers:
 *     NtSaveKeyEx
 * Callees:
 *     CmLockHiveSecurityShared
 *     CmpDoAccessCheckOnSubtree
 *     CmpFreeOffsetArray
 *     CmpIsKeyBodyEligibleForDump
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpWriteOffsetArrayToFile
 *     CmSaveKey
 *     CmUnlockHiveSecurity
 *     HvAllocateOffsetArraysForHiveSnapshot
 *     HvLockHiveFlusherExclusive
 *     HvSnapshotHiveToOffsetArray
 *     HvUnlockHiveFlusherExclusive
 */

__int64 __fastcall CmDumpKeyToFile(__int64 a1, char a2, void *a3)
{
  char v4; // r14
  PVOID *v5; // rsi
  ULONG_PTR v8; // rbx
  char v9; // r15
  int IsKeyBodyEligibleForDump; // edi
  int OffsetArraysForHiveSnapshot; // eax
  int v12; // edx
  __int64 v13; // rcx
  int v15[2]; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+80h] [rbp+8h] BYREF
  int v17; // [rsp+98h] [rbp+20h] BYREF

  v17 = 0;
  v4 = 0;
  v16 = 0;
  v5 = 0LL;
  *(_QWORD *)v15 = 0LL;
  CmpLockRegistry();
  v8 = *(_QWORD *)(a1 + 8);
  v9 = 1;
  CmpLockKcbShared(v8);
  IsKeyBodyEligibleForDump = CmpIsKeyBodyEligibleForDump(a1, v8);
  if ( IsKeyBodyEligibleForDump >= 0 )
  {
    if ( *(_WORD *)(v8 + 66) )
    {
      CmpUnlockKcb(v8);
      CmpUnlockRegistry();
      return (unsigned int)CmSaveKey(a1, (__int64)a3, 5, a2);
    }
    HvLockHiveFlusherExclusive(*(_QWORD *)(v8 + 32));
    v4 = 1;
    CmLockHiveSecurityShared(*(_QWORD *)(v8 + 32));
    IsKeyBodyEligibleForDump = CmpDoAccessCheckOnSubtree(*(_QWORD *)(v8 + 32), *(_DWORD *)(v8 + 40), a2, 0x20019u, 3);
    CmUnlockHiveSecurity(*(_QWORD *)(v8 + 32));
    if ( IsKeyBodyEligibleForDump >= 0 )
    {
      OffsetArraysForHiveSnapshot = HvAllocateOffsetArraysForHiveSnapshot(
                                      *(_QWORD *)(v8 + 32),
                                      (unsigned int *)&v16,
                                      (PVOID **)v15,
                                      (unsigned int *)&v17);
      v5 = *(PVOID **)v15;
      IsKeyBodyEligibleForDump = OffsetArraysForHiveSnapshot;
      if ( OffsetArraysForHiveSnapshot >= 0 )
      {
        IsKeyBodyEligibleForDump = HvSnapshotHiveToOffsetArray(*(_QWORD *)(v8 + 32), v12, *(__int64 *)v15);
        if ( IsKeyBodyEligibleForDump >= 0 )
        {
          HvUnlockHiveFlusherExclusive(*(_QWORD *)(v8 + 32));
          v4 = 0;
          CmpUnlockKcb(v8);
          CmpUnlockRegistry();
          v9 = 0;
          IsKeyBodyEligibleForDump = CmpWriteOffsetArrayToFile(v13, v16, (__int64)v5, v17, a3);
          if ( IsKeyBodyEligibleForDump >= 0 )
          {
            IsKeyBodyEligibleForDump = 0;
          }
        }
      }
    }
  }
  if ( v5 )
  {
    CmpFreeOffsetArray(v16, v5);
  }
  if ( v4 )
  {
    HvUnlockHiveFlusherExclusive(*(_QWORD *)(v8 + 32));
  }
  if ( v9 )
  {
    CmpUnlockKcb(v8);
    CmpUnlockRegistry();
  }
  return (unsigned int)IsKeyBodyEligibleForDump;
}
