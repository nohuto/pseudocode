/*
 * XREFs of NtfsReleaseRangeInternal @ 0x140019980
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x140019E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x14001AD38 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14001BD80 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     AreRangeLocksOverlapping @ 0x140014560 (AreRangeLocksOverlapping.c)
 *     FsLibUnlockRangeExclusive @ 0x1400145BC (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x140014A50 (FsLibUnlockRangeShared.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140015430 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibPrivateSearchArrayForRange @ 0x14002D6A0 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x14002DABC (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140031CC4 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1400320F4 (FsLibPrivateInsertRangeLockExclusive.c)
 */

_BOOL8 __fastcall NtfsReleaseRangeInternal(int *a1)
{
  int v2; // ecx
  KSPIN_LOCK **v3; // rbx
  __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  signed int v6; // ebx
  bool v7; // sf
  unsigned int v8; // r8d
  __int64 v10; // rbp
  KSPIN_LOCK **v11; // rax
  KSPIN_LOCK *v12; // r13
  __int64 v13; // r12
  __int64 v14; // r12
  _QWORD *v15; // rdx
  _QWORD *v16; // r9
  unsigned __int64 i; // r10
  bool v18; // zf
  __int64 v19; // rax
  char v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  KSPIN_LOCK v23; // rsi
  KSPIN_LOCK *v24; // r15
  __int64 *v25; // r14
  __int64 v26; // rax
  unsigned __int8 v27; // r9
  KSPIN_LOCK v28; // rcx
  __int64 v30; // rbp
  KSPIN_LOCK **v31; // rax
  KSPIN_LOCK *v32; // r13
  __int64 v33; // rsi
  __int64 v34; // rsi
  _QWORD *v35; // rdx
  _QWORD *v36; // r9
  unsigned __int64 j; // r8
  __int64 v38; // rax
  char v39; // cl
  __int64 v40; // rax
  __int64 v41; // rax
  KSPIN_LOCK v42; // rsi
  KSPIN_LOCK *v43; // r15
  __int64 *v44; // r14
  __int64 v45; // rax
  unsigned __int8 v46; // r9
  KSPIN_LOCK v47; // rcx
  __int64 v49; // r8
  int inserted; // eax
  __int64 v51; // r8
  int v52; // eax
  __int64 v53; // [rsp+20h] [rbp-78h] BYREF
  __int64 v54; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+48h] [rbp-50h] BYREF
  __int64 v57; // [rsp+A8h] [rbp+10h]

  v2 = *a1;
  if ( (v2 & 3) == 3 )
  {
    v3 = (KSPIN_LOCK **)*((_QWORD *)a1 + 1);
    v4 = *((_QWORD *)a1 + 3);
    v5 = *((_QWORD *)a1 + 2);
    if ( *v3 )
    {
      if ( v4 + v5 - 1 < v5 && v4 )
      {
        v6 = -1073741407;
      }
      else if ( (unsigned int)FsLibUnlockRangeShared(
                                *((KSPIN_LOCK ***)a1 + 1),
                                *((_QWORD *)a1 + 2),
                                *((_QWORD *)a1 + 3)) )
      {
        v6 = FsLibUnlockRangeExclusive(v3, v5, v4);
      }
      else
      {
        v6 = 0;
      }
    }
    else
    {
      v6 = -1073741698;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v7 = v6 < 0;
    if ( !v6 )
      goto LABEL_17;
    if ( v6 == 294
      || (unsigned int)(v6 - 298) <= 1
      || (unsigned int)v6 >= 0xFFFFFFED
      || v6 == -1073741608
      || v6 == -1073741802
      || v6 == -1073741807
      || (unsigned int)(v6 + 2147483643) <= 1
      || v6 == 259 )
    {
      goto LABEL_16;
    }
    v8 = 1903386;
    goto LABEL_15;
  }
  if ( (v2 & 1) != 0 )
  {
    v10 = *((_QWORD *)a1 + 2);
    v6 = 0;
    v11 = (KSPIN_LOCK **)*((_QWORD *)a1 + 1);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v54 = 0LL;
    v12 = *v11;
    if ( !(*v11)[1] )
    {
      v6 = -1073741698;
      goto LABEL_38;
    }
    v13 = *((_QWORD *)a1 + 3) - 1LL;
    v53 = v10;
    v14 = v10 + v13;
    v54 = v14;
    KeAcquireInStackQueuedSpinLock(v12, &LockHandle);
    v15 = (_QWORD *)v12[1];
    v16 = 0LL;
    while ( 1 )
    {
      if ( !v15 )
      {
        v6 = -1073741698;
        if ( v12[3] )
          FsLibPrivateCheckWaitingRangeLocks((__int64)v12, v12, &v53);
        goto LABEL_37;
      }
      for ( i = v15[1]; ; i &= ~(1LL << v20) )
      {
        v18 = !_BitScanForward64((unsigned __int64 *)&v19, i);
        if ( v18 )
          break;
        v20 = v19;
        v21 = 2 * v19;
        if ( v15[v21 + 2] == v10 && v15[v21 + 3] == v14 )
        {
          v22 = v15[1] & ~(1LL << v20);
          v15[1] = v22;
          if ( !v22 && v16 )
          {
            *v16 = *v15;
            *v15 = 0LL;
            ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v15);
          }
          v23 = v12[3];
          if ( v23 )
          {
            v24 = v12 + 3;
            while ( 1 )
            {
              v25 = *(__int64 **)(v23 + 40);
              v26 = *v25;
              if ( *v25 > v10 )
                goto LABEL_34;
              if ( v10 > v25[1] )
                break;
LABEL_42:
              v27 = *(_BYTE *)(v23 + 36);
              if ( (v27 & 2) != 0
                || (v28 = v12[3], v28 == v23)
                || ((*(_BYTE *)(v28 + 36) | v27) & 1) == 0
                || !AreRangeLocksOverlapping(*(__int64 **)(v28 + 40), *(__int64 **)(v23 + 40)) )
              {
                if ( (v27 & 1) != 0
                   ? FsLibPrivateCheckForExclusiveRangeLockAccess(v12, v25)
                   : (unsigned __int8)FsLibPrivateSearchArrayForRange(v12[2], v25) )
                {
                  v49 = *(_QWORD *)(v23 + 48);
                  if ( (*(_BYTE *)(v23 + 36) & 1) != 0 )
                    inserted = FsLibPrivateInsertRangeLockExclusive(v12, v25, v49);
                  else
                    inserted = FsLibPrivateInsertRangeLockShared(v12, v25, v49);
                  *(_DWORD *)(v23 + 32) = inserted;
                  *v24 = *(_QWORD *)v23;
                  if ( v23 == v12[4] )
                    v12[4] = (KSPIN_LOCK)v24;
                  KeSetEvent((PRKEVENT)(v23 + 8), 0, 0);
                  goto LABEL_36;
                }
              }
LABEL_35:
              v24 = (KSPIN_LOCK *)v23;
LABEL_36:
              v23 = *v24;
              if ( !*v24 )
                goto LABEL_37;
            }
            if ( v26 < v10 )
              goto LABEL_35;
LABEL_34:
            if ( v26 > v14 )
              goto LABEL_35;
            goto LABEL_42;
          }
LABEL_37:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_38:
          if ( !NtfsStatusDebugFlags )
            goto LABEL_16;
          v7 = v6 < 0;
          if ( v6 )
          {
            v8 = 1903394;
LABEL_15:
            NtfsStatusTraceAndDebugInternal(0LL, v6, v8);
LABEL_16:
            v7 = v6 < 0;
            goto LABEL_17;
          }
          goto LABEL_17;
        }
      }
      v16 = v15;
      v15 = (_QWORD *)*v15;
    }
  }
  if ( (v2 & 2) != 0 )
  {
    v30 = *((_QWORD *)a1 + 2);
    v6 = 0;
    v31 = (KSPIN_LOCK **)*((_QWORD *)a1 + 1);
    memset(&v56, 0, sizeof(v56));
    v54 = 0LL;
    v32 = *v31;
    if ( (*v31)[2] )
    {
      v33 = *((_QWORD *)a1 + 3) - 1LL;
      v53 = v30;
      v34 = v30 + v33;
      v57 = v34;
      v54 = v34;
      KeAcquireInStackQueuedSpinLock(v32, &v56);
      v35 = (_QWORD *)v32[2];
      v36 = 0LL;
      while ( 1 )
      {
        if ( !v35 )
        {
          v6 = -1073741698;
          if ( v32[3] )
            FsLibPrivateCheckWaitingRangeLocks((__int64)v32, v32, &v53);
          goto LABEL_66;
        }
        for ( j = v35[1]; ; j &= ~(1LL << v39) )
        {
          v18 = !_BitScanForward64((unsigned __int64 *)&v38, j);
          if ( v18 )
            break;
          v39 = v38;
          v40 = 2 * v38;
          if ( v35[v40 + 2] == v30 && v35[v40 + 3] == v34 )
          {
            v41 = v35[1] & ~(1LL << v39);
            v35[1] = v41;
            if ( !v41 && v36 )
            {
              *v36 = *v35;
              *v35 = 0LL;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v35);
            }
            v42 = v32[3];
            if ( v42 )
            {
              v43 = v32 + 3;
              while ( 1 )
              {
                v44 = *(__int64 **)(v42 + 40);
                v45 = *v44;
                if ( *v44 > v30 )
                  goto LABEL_62;
                if ( v30 > v44[1] )
                  break;
LABEL_72:
                v46 = *(_BYTE *)(v42 + 36);
                if ( (v46 & 2) != 0
                  || (v47 = v32[3], v47 == v42)
                  || ((*(_BYTE *)(v47 + 36) | v46) & 1) == 0
                  || !AreRangeLocksOverlapping(*(__int64 **)(v47 + 40), *(__int64 **)(v42 + 40)) )
                {
                  if ( (v46 & 1) != 0
                     ? FsLibPrivateCheckForExclusiveRangeLockAccess(v32, v44)
                     : (unsigned __int8)FsLibPrivateSearchArrayForRange(v32[2], v44) )
                  {
                    v51 = *(_QWORD *)(v42 + 48);
                    if ( (*(_BYTE *)(v42 + 36) & 1) != 0 )
                      v52 = FsLibPrivateInsertRangeLockExclusive(v32, v44, v51);
                    else
                      v52 = FsLibPrivateInsertRangeLockShared(v32, v44, v51);
                    *(_DWORD *)(v42 + 32) = v52;
                    *v43 = *(_QWORD *)v42;
                    if ( v42 == v32[4] )
                      v32[4] = (KSPIN_LOCK)v43;
                    KeSetEvent((PRKEVENT)(v42 + 8), 0, 0);
                    goto LABEL_64;
                  }
                }
LABEL_63:
                v43 = (KSPIN_LOCK *)v42;
LABEL_64:
                v42 = *v43;
                if ( !*v43 )
                {
                  v6 = 0;
                  goto LABEL_66;
                }
              }
              if ( v45 < v30 )
                goto LABEL_63;
LABEL_62:
              if ( v45 > v57 )
                goto LABEL_63;
              goto LABEL_72;
            }
LABEL_66:
            KeReleaseInStackQueuedSpinLock(&v56);
LABEL_67:
            if ( !NtfsStatusDebugFlags )
              goto LABEL_16;
            v7 = v6 < 0;
            if ( v6 )
            {
              v8 = 1903402;
              goto LABEL_15;
            }
LABEL_17:
            if ( !v7 )
              *a1 &= 0xFFFFFFFC;
            return v6 >= 0;
          }
        }
        v36 = v35;
        v35 = (_QWORD *)*v35;
      }
    }
    v6 = -1073741698;
    goto LABEL_67;
  }
  v6 = -1073741698;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B2Eu);
  return v6 >= 0;
}
