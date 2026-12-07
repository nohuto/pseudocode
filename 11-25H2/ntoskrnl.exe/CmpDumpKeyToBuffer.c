/*
 * XREFs of CmpDumpKeyToBuffer
 * Callers:
 *     CmSaveKeyToBuffer
 * Callees:
 *     CmLockHiveSecurityShared
 *     CmpDoAccessCheckOnSubtree
 *     CmpIsKeyBodyEligibleForDump
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpVolumeManagerLockContextListExclusive
 *     CmSiRWLockReleaseExclusive
 *     CmUnlockHiveSecurity
 *     HvSnapshotHiveToOffsetArray
 */

__int64 __fastcall CmpDumpKeyToBuffer(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  ULONG_PTR v7; // rdi
  int IsKeyBodyEligibleForDump; // ebx
  __int64 v9; // rcx
  unsigned int v10; // eax
  int v12; // edx
  __int64 v13; // rcx
  _DWORD v14[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  unsigned int v16; // [rsp+40h] [rbp-28h]
  int v17; // [rsp+44h] [rbp-24h]

  v14[1] = 0;
  v17 = 0;
  CmpLockRegistry();
  v7 = *(_QWORD *)(a1 + 8);
  CmpLockKcbShared(v7);
  IsKeyBodyEligibleForDump = CmpIsKeyBodyEligibleForDump(a1, v7);
  if ( IsKeyBodyEligibleForDump >= 0 )
  {
    if ( *(_WORD *)(v7 + 66) )
    {
      IsKeyBodyEligibleForDump = -1073741637;
    }
    else
    {
      CmpVolumeManagerLockContextListExclusive((unsigned __int64 *)(*(_QWORD *)(v7 + 32) + 72LL));
      v9 = *(_QWORD *)(v7 + 32);
      v10 = *(_DWORD *)(v9 + 280) + 4096;
      if ( *a4 >= v10 )
      {
        CmLockHiveSecurityShared(v9);
        IsKeyBodyEligibleForDump = CmpDoAccessCheckOnSubtree(*(_QWORD *)(v7 + 32), *(_DWORD *)(v7 + 40), 0, 0x20019u, 3);
        CmUnlockHiveSecurity(*(_QWORD *)(v7 + 32));
        if ( IsKeyBodyEligibleForDump >= 0 )
        {
          v13 = *(_QWORD *)(v7 + 32);
          v16 = *a4;
          v14[0] = 0;
          v15 = a3;
          IsKeyBodyEligibleForDump = HvSnapshotHiveToOffsetArray(v13, v12, (__int64)v14);
          if ( IsKeyBodyEligibleForDump >= 0 )
          {
            CmSiRWLockReleaseExclusive((volatile signed __int64 *)(*(_QWORD *)(v7 + 32) + 72LL));
            CmpUnlockKcb(v7);
            CmpUnlockRegistry();
            return 0;
          }
        }
      }
      else
      {
        *a4 = v10;
        IsKeyBodyEligibleForDump = -1073741789;
      }
      CmSiRWLockReleaseExclusive((volatile signed __int64 *)(*(_QWORD *)(v7 + 32) + 72LL));
    }
  }
  CmpUnlockKcb(v7);
  CmpUnlockRegistry();
  return (unsigned int)IsKeyBodyEligibleForDump;
}
