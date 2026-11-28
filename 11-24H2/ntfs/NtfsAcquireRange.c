/*
 * XREFs of NtfsAcquireRange @ 0x14001A630
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x14001AD38 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareBuffers @ 0x1401F37F0 (NtfsPrepareBuffers.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1402512CC (NtfsSendTrimRequestToStorage.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x14001458C (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     FsLibPrivateInitializeRangeLock @ 0x14001ACA8 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibInsertWaitingLock @ 0x14001B640 (FsLibInsertWaitingLock.c)
 *     FsLibPrivateSearchArrayForRange @ 0x14002D6A0 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140031CC4 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

char __fastcall NtfsAcquireRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  unsigned int v6; // r10d
  __int64 v8; // r9
  int v9; // edx
  int v10; // ecx
  int v11; // r12d
  __int64 v12; // r14
  __int64 v13; // rdi
  unsigned __int64 v14; // r14
  __int64 v15; // r15
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rax
  KSPIN_LOCK *v18; // r13
  _QWORD *v19; // rcx
  __int64 v20; // r9
  char v21; // al
  _QWORD *v22; // rdx
  __int64 v23; // rax
  _QWORD *v24; // r15
  unsigned __int64 v25; // rax
  int inserted; // r13d
  __int64 v27; // rax
  char result; // al
  KSPIN_LOCK *v29; // r13
  _QWORD *v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // r10
  _QWORD *v33; // rcx
  char v34; // al
  _QWORD *v35; // rax
  unsigned __int64 k; // rdx
  bool v37; // zf
  __int64 v38; // r8
  unsigned __int64 j; // rdx
  __int64 v40; // r8
  unsigned __int64 i; // rdx
  __int64 v42; // r8
  _QWORD *v43; // rax
  __int64 v44; // r10
  __int64 v45; // r9
  __int64 v46; // r9
  __int64 v47; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  __int128 v51; // [rsp+60h] [rbp-29h] BYREF
  __int128 v52; // [rsp+70h] [rbp-19h] BYREF

  v6 = 0;
  v8 = a2;
  if ( (a5 & 2) == 0 && ((a5 & 4) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0) )
    v6 = 0x80000000;
  v9 = *(_DWORD *)(a2 + 452);
  v10 = v6 | 1;
  if ( (a5 & 0x10) != 0 )
    v10 = v6;
  v11 = v10 | 2;
  if ( (a5 & 0x20) == 0 )
    v11 = v10;
  if ( v9 )
  {
    v12 = -v9;
    v13 = v12 & (a3 + a4 + v9 - 1);
  }
  else
  {
    v12 = -*(_DWORD *)(*(_QWORD *)(v8 + 192) + 356LL);
    v13 = v12 & (a3 + a4 + *(_DWORD *)(*(_QWORD *)(v8 + 192) + 356LL) - 1);
  }
  *(_DWORD *)a6 &= 0xFFFFFFFC;
  v14 = a3 & v12;
  v15 = *(_QWORD *)(v8 + 288);
  v16 = v13 - v14;
  v51 = 0LL;
  v17 = v16 + v14 - 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v11 & 1) != 0 )
  {
    if ( v17 < v14 && v16 )
    {
      inserted = -1073741407;
      goto LABEL_25;
    }
    v29 = *(KSPIN_LOCK **)(v15 + 48);
    if ( !v29 )
    {
      inserted = FsLibPrivateInitializeRangeLock(v15 + 48);
      if ( inserted < 0 )
        goto LABEL_24;
      v29 = *(KSPIN_LOCK **)(v15 + 48);
      v17 = v16 + v14 - 1;
    }
    *(_QWORD *)&v52 = v14;
    *((_QWORD *)&v52 + 1) = v17;
    if ( !v29[2] )
    {
      KeAcquireInStackQueuedSpinLock(v29, &LockHandle);
      if ( !v29[2] )
      {
        v30 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
        v29[2] = (KSPIN_LOCK)v30;
        if ( !v30 )
        {
LABEL_60:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          inserted = -1073741670;
LABEL_24:
          v8 = a2;
          goto LABEL_25;
        }
        v30[1] = 0LL;
        *(_QWORD *)v29[2] = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( !v29[3] || (v11 & 2) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(v29, &LockHandle);
      v31 = (_QWORD *)v29[2];
      v32 = v52;
      while ( 1 )
      {
        if ( !v31 )
        {
          v33 = (_QWORD *)v29[1];
LABEL_39:
          if ( !v33 )
          {
            v34 = 1;
            goto LABEL_41;
          }
          for ( i = v33[1]; ; _bittestandreset64((__int64 *)&i, (unsigned int)v42) )
          {
            v37 = !_BitScanForward64((unsigned __int64 *)&v42, i);
            if ( v37 )
            {
              v33 = (_QWORD *)*v33;
              goto LABEL_39;
            }
            v46 = v33[2 * (unsigned int)v42 + 2];
            if ( v32 > v46 )
              goto LABEL_72;
            if ( v46 <= *((__int64 *)&v52 + 1) )
            {
LABEL_80:
              v34 = 0;
              goto LABEL_41;
            }
            if ( v32 >= v46 )
            {
LABEL_72:
              if ( v32 <= v33[2 * (unsigned int)v42 + 3] )
                goto LABEL_80;
            }
          }
        }
        for ( j = v31[1]; ; _bittestandreset64((__int64 *)&j, (unsigned int)v40) )
        {
          v37 = !_BitScanForward64((unsigned __int64 *)&v40, j);
          if ( v37 )
            break;
          v45 = v31[2 * (unsigned int)v40 + 2];
          if ( v32 > v45 )
            goto LABEL_69;
          if ( v45 <= *((__int64 *)&v52 + 1) )
            goto LABEL_100;
          if ( v32 >= v45 )
          {
LABEL_69:
            if ( v32 <= v31[2 * (unsigned int)v40 + 3] )
              goto LABEL_100;
          }
        }
        v31 = (_QWORD *)*v31;
      }
    }
    KeAcquireInStackQueuedSpinLock(v29, &LockHandle);
    if ( !v29[3] || FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v29, (__int64 *)&v52, v11) )
    {
      v34 = FsLibPrivateCheckForExclusiveRangeLockAccess(v29, &v52);
LABEL_41:
      if ( v34 )
      {
        v22 = (_QWORD *)v29[2];
        while ( 1 )
        {
          v23 = v22[1];
          v24 = v22;
          if ( v23 != -1 )
            goto LABEL_21;
          v22 = (_QWORD *)*v22;
          if ( !v22 )
          {
LABEL_45:
            v35 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
            *v24 = v35;
            v22 = v35;
            if ( !v35 )
            {
              inserted = -1073741670;
              goto LABEL_23;
            }
            v35[1] = 0LL;
            *v35 = 0LL;
            v25 = -1LL;
            goto LABEL_22;
          }
        }
      }
    }
LABEL_100:
    if ( v11 < 0 )
    {
      inserted = FsLibInsertWaitingLock(v29, &v52, v11 | 1u, &LockHandle, &v51);
      goto LABEL_24;
    }
LABEL_91:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    inserted = -1073741739;
    goto LABEL_24;
  }
  if ( v17 >= v14 || !v16 )
  {
    v18 = *(KSPIN_LOCK **)(v15 + 48);
    if ( !v18 )
    {
      inserted = FsLibPrivateInitializeRangeLock(v15 + 48);
      if ( inserted < 0 )
        goto LABEL_24;
      v18 = *(KSPIN_LOCK **)(v15 + 48);
      v17 = v16 + v14 - 1;
    }
    *(_QWORD *)&v52 = v14;
    *((_QWORD *)&v52 + 1) = v17;
    if ( v18[1] )
    {
LABEL_14:
      if ( !v18[3] || (v11 & 2) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(v18, &LockHandle);
        v19 = (_QWORD *)v18[2];
        v20 = v52;
LABEL_16:
        if ( !v19 )
        {
          v21 = 1;
          goto LABEL_18;
        }
        for ( k = v19[1]; ; _bittestandreset64((__int64 *)&k, (unsigned int)v38) )
        {
          v37 = !_BitScanForward64((unsigned __int64 *)&v38, k);
          if ( v37 )
          {
            v19 = (_QWORD *)*v19;
            goto LABEL_16;
          }
          v44 = v19[2 * (unsigned int)v38 + 2];
          if ( v20 > v44 )
            goto LABEL_66;
          if ( v44 <= *((__int64 *)&v52 + 1) )
          {
LABEL_78:
            v21 = 0;
            goto LABEL_18;
          }
          if ( v20 >= v44 )
          {
LABEL_66:
            if ( v20 <= v19[2 * (unsigned int)v38 + 3] )
              goto LABEL_78;
          }
        }
      }
      KeAcquireInStackQueuedSpinLock(v18, &LockHandle);
      if ( !v18[3] || FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v18, (__int64 *)&v52, v11) )
      {
        v21 = FsLibPrivateSearchArrayForRange(v18[2], &v52);
LABEL_18:
        if ( v21 )
        {
          v22 = (_QWORD *)v18[1];
          while ( 1 )
          {
            v23 = v22[1];
            v24 = v22;
            if ( v23 != -1 )
              break;
            v22 = (_QWORD *)*v22;
            if ( !v22 )
              goto LABEL_45;
          }
LABEL_21:
          v25 = ~v23;
LABEL_22:
          _BitScanForward64(&v25, v25);
          *(_QWORD *)&v51 = v22;
          *((_QWORD *)&v51 + 1) = 1LL << v25;
          v22[1] |= 1LL << v25;
          inserted = 0;
          *(_OWORD *)&v22[2 * v25 + 2] = v52;
LABEL_23:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_24;
        }
      }
      if ( v11 < 0 )
      {
        inserted = FsLibInsertWaitingLock(v18, &v52, (unsigned int)v11, &LockHandle, &v51);
        goto LABEL_24;
      }
      goto LABEL_91;
    }
    KeAcquireInStackQueuedSpinLock(v18, &LockHandle);
    if ( !v18[1] )
    {
      v43 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
      v18[1] = (KSPIN_LOCK)v43;
      if ( !v43 )
        goto LABEL_60;
      v43[1] = 0LL;
      *(_QWORD *)v18[1] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_14;
  }
  inserted = -1073741407;
LABEL_25:
  if ( inserted == -1073741739 )
  {
    inserted = -1073741608;
  }
  else if ( inserted >= 0 )
  {
    *(_DWORD *)a6 |= 2 - ((a5 & 0x10) != 0);
    v27 = *(_QWORD *)(v8 + 288) + 48LL;
    *(_QWORD *)(a6 + 16) = v14;
    *(_QWORD *)(a6 + 8) = v27;
    result = 1;
    *(_QWORD *)(a6 + 24) = v16;
    return result;
  }
  if ( (a5 & 2) == 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)inserted >= 0xFFFFFFED
      || inserted == -1073741802
      || inserted == -1073741807
      || (unsigned int)(inserted + 2147483643) <= 1 )
    {
      v47 = a1;
    }
    else
    {
      v47 = a1;
      if ( inserted != -1073741608 )
        NtfsStatusTraceAndDebugInternal(a1, inserted, 0x1D0ADCu);
    }
    NtfsRaiseStatusInternal(v47, inserted, 0, 0, 1903324LL);
  }
  return 0;
}
