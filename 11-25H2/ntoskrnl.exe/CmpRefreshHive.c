/*
 * XREFs of CmpRefreshHive
 * Callers:
 *     CmRestoreKey
 * Callees:
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocatePool
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpCleanUpKCBCacheTable
 *     CmpCreateHive
 *     CmpDestroyHive
 *     CmpDrainDelayDerefContext
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpInitializeDelayDerefContext
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpRebuildKcbCache
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpSwapHiveStorage
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 */

__int64 __fastcall CmpRefreshHive(__int64 a1)
{
  char v2; // si
  char v3; // r15
  struct _PRIVILEGE_SET *Pool; // r12
  ULONG_PTR v5; // r13
  ULONG_PTR v6; // rdi
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // r9d
  ULONG_PTR v11; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v13; // r14
  ULONG_PTR v14; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v16; // r15
  int v17; // eax
  __int64 v18; // [rsp+70h] [rbp-29h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-21h] BYREF
  __int128 v20; // [rsp+80h] [rbp-19h] BYREF
  _OWORD v21[6]; // [rsp+90h] [rbp-9h] BYREF
  BOOLEAN v22; // [rsp+108h] [rbp+6Fh]
  BOOLEAN UnloadRundown; // [rsp+110h] [rbp+77h]
  __int64 v24; // [rsp+118h] [rbp+7Fh] BYREF

  v24 = 0LL;
  v18 = 0LL;
  memset(v21, 0, 32);
  v22 = 0;
  v2 = 0;
  v3 = 0;
  BugCheckParameter3 = 0LL;
  v20 = 0LL;
  Pool = 0LL;
  HvpGetCellContextInitialize((__int64)&v24);
  HvpGetCellContextInitialize((__int64)&v18);
  CmpInitializeDelayDerefContext(&v20);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v5 + 32);
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    v7 = -1073741431;
    goto LABEL_28;
  }
  v22 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v6 + 1640));
  if ( !v22 )
  {
    v7 = -1073740763;
    goto LABEL_28;
  }
  CmpBecomeActiveFlusherAndReconciler(v6);
  v2 = 1;
  CmpLockRegistry();
  v3 = 1;
  CmpLockKcbShared(v5);
  v7 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( v7 < 0 )
  {
    goto LABEL_8;
  }
  if ( *(_BYTE *)(v6 + 2944) == 1 )
  {
    v7 = -1073741431;
LABEL_8:
    CmpUnlockKcb(v5);
    goto LABEL_28;
  }
  if ( (*(_DWORD *)(v6 + 160) & 2) == 0 )
  {
    goto LABEL_13;
  }
  HvLockHiveFlusherShared(v6);
  HvLockHiveWriter(v6);
  if ( *(_DWORD *)(v6 + 912) )
  {
    v7 = -1073741823;
    HvUnlockHiveWriter(v6);
    HvUnlockHiveFlusherShared(v6);
    goto LABEL_8;
  }
  HvUnlockHiveWriter(v6);
  HvUnlockHiveFlusherShared(v6);
  if ( (*(_DWORD *)(v5 + 184) & 0x40000) == 0 )
  {
LABEL_13:
    v7 = -1073741811;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(v6 + 2920) )
  {
    v7 = -1073741823;
    goto LABEL_8;
  }
  CmpUnlockKcb(v5);
  CmpUnlockRegistry();
  v3 = 0;
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
  if ( !Pool )
  {
    v7 = -1073741670;
    goto LABEL_28;
  }
  memset((char *)v21 + 8, 0, 24);
  *(_QWORD *)&v21[0] = *(_QWORD *)(v6 + 1544);
  v8 = *(_DWORD *)(v6 + 168);
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      v9 = 1;
      *((_QWORD *)&v21[0] + 1) = *(_QWORD *)(v6 + 1552);
    }
    else
    {
      v9 = 2;
      *(_OWORD *)((char *)v21 + 8) = *(_OWORD *)(v6 + 1576);
    }
  }
  else
  {
    v9 = 0;
  }
  v7 = CmpCreateHive(
         &BugCheckParameter3,
         2u,
         *(_DWORD *)(v6 + 160) & 0xFFFEFFFF,
         v9,
         0LL,
         (__int64)v21,
         0LL,
         (*(_DWORD *)(v6 + 4112) & 0x10000) != 0 ? 18415650 : 18415682,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)Pool);
  if ( v7 >= 0 )
  {
    CmpLockRegistryExclusive();
    v7 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( v7 < 0 )
    {
LABEL_27:
      v3 = 1;
      goto LABEL_28;
    }
    if ( *(_BYTE *)(v6 + 2944) == 1 )
    {
      v7 = -1073741431;
      goto LABEL_27;
    }
    if ( (*(_DWORD *)(v6 + 160) & 2) == 0 )
    {
LABEL_42:
      v7 = -1073741811;
      goto LABEL_27;
    }
    if ( !*(_DWORD *)(v6 + 912) )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0x40000) == 0 )
      {
        goto LABEL_42;
      }
      if ( !*(_DWORD *)(v6 + 2920) )
      {
        v11 = *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
        if ( (_DWORD)v11 == *(_DWORD *)(*(_QWORD *)(v6 + 64) + 36LL) )
        {
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(BugCheckParameter3, v11, &v18);
          }
          else
          {
            CellFlat = HvpGetCellPaged(BugCheckParameter3, v11, (__int64)&v18);
          }
          v13 = CellFlat;
          v14 = *(unsigned int *)(*(_QWORD *)(v6 + 64) + 36LL);
          if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
          {
            CellPaged = HvpGetCellFlat(v6, v14, &v24);
          }
          else
          {
            CellPaged = HvpGetCellPaged(v6, v14, (__int64)&v24);
          }
          v16 = CellPaged;
          v7 = HvpMarkCellDirty(
                 BugCheckParameter3,
                 *(unsigned int *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL),
                 0,
                 0);
          if ( v7 < 0 )
          {
            if ( v16 )
            {
              if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v6, (__int64)&v24);
              }
              else
              {
                HvpReleaseCellPaged(v6, (unsigned int *)&v24);
              }
            }
            if ( v13 )
            {
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v18);
              }
            }
          }
          else
          {
            v17 = *(_DWORD *)(v16 + 16);
            *(_WORD *)(v13 + 2) |= 0xCu;
            *(_DWORD *)(v13 + 16) = v17;
            if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v6, (__int64)&v24);
            }
            else
            {
              HvpReleaseCellPaged(v6, (unsigned int *)&v24);
            }
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v18);
            }
            CmpCleanUpKCBCacheTable(v6);
            CmpSearchKeyControlBlockTreeEx((__int64)CmpRefreshWorkerRoutine, v6, (__int64)&v20, 0LL, 1);
            CmpFlushNotifiesOnKeyBodyList(v5, 0LL, (__int64)&v20, 1);
            CmpSwapHiveStorage(v6, BugCheckParameter3);
            CmpRebuildKcbCache(v5, (__int64)&v20);
            ++*(_DWORD *)(v6 + 212);
            v7 = 0;
          }
          goto LABEL_27;
        }
        goto LABEL_42;
      }
    }
    v7 = -1073741823;
    goto LABEL_27;
  }
LABEL_28:
  CmpDrainDelayDerefContext(&v20, 0);
  if ( v3 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpFinishBeingActiveFlusherAndReconciler(v6);
  }
  if ( v22 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v6 + 1640));
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( BugCheckParameter3 )
  {
    CmpDestroyHive(BugCheckParameter3);
  }
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  return (unsigned int)v7;
}
