/*
 * XREFs of FsLibLockRangeExclusive @ 0x14001967C
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x14001458C (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateInitializeRangeLock @ 0x14001ACA8 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibInsertWaitingLock @ 0x14001B640 (FsLibInsertWaitingLock.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140031CC4 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

__int64 __fastcall FsLibLockRangeExclusive(KSPIN_LOCK **a1, unsigned __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  unsigned __int64 v5; // r12
  unsigned int v6; // ebx
  KSPIN_LOCK *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rcx
  char v15; // al
  _QWORD *v16; // r8
  __int64 v17; // rax
  _QWORD *v18; // rdi
  unsigned __int64 v19; // rdx
  __int64 result; // rax
  unsigned __int64 j; // rdx
  bool v22; // zf
  __int64 v23; // r10
  unsigned __int64 i; // rdx
  __int64 v25; // r10
  __int64 v26; // r9
  __int64 v27; // r9
  _QWORD *v28; // rax
  unsigned __int64 v29; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  __int128 v31; // [rsp+50h] [rbp-28h] BYREF

  v5 = a2 + a3 - 1;
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v5 < a2 && a3 )
    return 3221225889LL;
  v10 = *a1;
  if ( !*a1 )
  {
    result = FsLibPrivateInitializeRangeLock();
    if ( (int)result < 0 )
      return result;
    v10 = *a1;
  }
  *(_QWORD *)&v31 = a2;
  *((_QWORD *)&v31 + 1) = v5;
  if ( !v10[2] )
  {
    KeAcquireInStackQueuedSpinLock(v10, &LockHandle);
    if ( !v10[2] )
    {
      v11 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
      v10[2] = (KSPIN_LOCK)v11;
      if ( !v11 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 3221225626LL;
      }
      v11[1] = 0LL;
      *(_QWORD *)v10[2] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( !v10[3] || (a4 & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(v10, &LockHandle);
    v12 = (_QWORD *)v10[2];
    v13 = v31;
    while ( 1 )
    {
      if ( !v12 )
      {
        v14 = (_QWORD *)v10[1];
LABEL_12:
        if ( !v14 )
        {
          v15 = 1;
          goto LABEL_14;
        }
        for ( i = v14[1]; ; _bittestandreset64((__int64 *)&i, (unsigned int)v25) )
        {
          v22 = !_BitScanForward64((unsigned __int64 *)&v25, i);
          if ( v22 )
          {
            v14 = (_QWORD *)*v14;
            goto LABEL_12;
          }
          v27 = v14[2 * (unsigned int)v25 + 2];
          if ( v13 > v27 )
            goto LABEL_32;
          if ( v27 <= *((__int64 *)&v31 + 1) )
          {
LABEL_38:
            v15 = 0;
            goto LABEL_14;
          }
          if ( v13 >= v27 )
          {
LABEL_32:
            if ( v13 <= v14[2 * (unsigned int)v25 + 3] )
              goto LABEL_38;
          }
        }
      }
      for ( j = v12[1]; ; _bittestandreset64((__int64 *)&j, (unsigned int)v23) )
      {
        v22 = !_BitScanForward64((unsigned __int64 *)&v23, j);
        if ( v22 )
          break;
        v26 = v12[2 * (unsigned int)v23 + 2];
        if ( v13 > v26 )
          goto LABEL_29;
        if ( v26 <= *((__int64 *)&v31 + 1) )
          goto LABEL_50;
        if ( v13 >= v26 )
        {
LABEL_29:
          if ( v13 <= v12[2 * (unsigned int)v23 + 3] )
            goto LABEL_50;
        }
      }
      v12 = (_QWORD *)*v12;
    }
  }
  KeAcquireInStackQueuedSpinLock(v10, &LockHandle);
  if ( v10[3] && !FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v10, (__int64 *)&v31, a4) )
    goto LABEL_50;
  v15 = FsLibPrivateCheckForExclusiveRangeLockAccess(v10, &v31);
LABEL_14:
  if ( v15 )
  {
    v16 = (_QWORD *)v10[2];
    do
    {
      v17 = v16[1];
      v18 = v16;
      if ( v17 != -1 )
      {
        *a5 = v16;
        _BitScanForward64(&v19, ~v17);
        a5[1] = 1LL << v19;
        v16[1] |= 1LL << v19;
        *(_OWORD *)&v16[2 * (unsigned int)v19 + 2] = v31;
        goto LABEL_18;
      }
      v16 = (_QWORD *)*v16;
    }
    while ( v16 );
    v28 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
    *v18 = v28;
    if ( v28 )
    {
      v28[1] = 0LL;
      *v28 = 0LL;
      _BitScanForward64(&v29, 0xFFFFFFFFFFFFFFFFuLL);
      *a5 = v28;
      a5[1] = 1LL << v29;
      v28[1] |= 1LL << v29;
      *(_OWORD *)&v28[2 * (unsigned int)v29 + 2] = v31;
    }
    else
    {
      v6 = -1073741670;
    }
  }
  else
  {
LABEL_50:
    if ( a4 < 0 )
      return FsLibInsertWaitingLock(v10, &v31, a4 | 1u, &LockHandle, a5);
    v6 = -1073741739;
  }
LABEL_18:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
