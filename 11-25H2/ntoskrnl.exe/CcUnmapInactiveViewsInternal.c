/*
 * XREFs of CcUnmapInactiveViewsInternal
 * Callers:
 *     CcGetVacbMiss
 *     CcUnmapInactiveViews
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcAcquireBcbLockAndVacbLock
 *     CcDecrementOpenCount
 *     CcDereferenceVacbArray
 *     CcGetRandomVacbArrayWithReference
 *     CcGetVacbLargeOffset
 *     CcRecalculateVacbArrayHighwaterMark
 *     CcReferenceSharedCacheMapByVacb
 *     CcReferenceVacbArray
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbInFreeList
 *     CcSetVacbLargeOffset
 *     CcUnmapVacb
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     RtlRandom
 */

__int64 __fastcall CcUnmapInactiveViewsInternal(__int64 a1, unsigned int a2, char a3, _QWORD *a4)
{
  unsigned int v4; // r12d
  unsigned int *RandomVacbArrayWithReference; // rsi
  unsigned int v6; // r15d
  int v7; // r13d
  __int64 v8; // r14
  unsigned int v9; // ebp
  bool v10; // di
  __int64 v11; // rbx
  unsigned int v12; // ebx
  KIRQL v13; // di
  unsigned int v14; // ebx
  ULONG v15; // eax
  __int64 v16; // rdi
  KIRQL v17; // bp
  __int64 v18; // rbx
  __int64 v19; // rdi
  unsigned int v20; // r15d
  int v21; // r15d
  __int64 v22; // r13
  __int64 v23; // rbp
  __int64 VacbLargeOffset; // r14
  int v25; // ebp
  char v26; // cl
  KIRQL v27; // al
  KIRQL v28; // bl
  __int64 v29; // rbp
  int v30; // edi
  __int64 *v31; // rbx
  bool v32; // zf
  bool v34; // [rsp+20h] [rbp-88h]
  int v35; // [rsp+24h] [rbp-84h]
  unsigned int v36; // [rsp+28h] [rbp-80h]
  int v37; // [rsp+2Ch] [rbp-7Ch]
  int v38; // [rsp+30h] [rbp-78h]
  int v39; // [rsp+34h] [rbp-74h]
  int v40; // [rsp+38h] [rbp-70h]
  __int64 v41; // [rsp+40h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v44; // [rsp+B8h] [rbp+10h]
  int v45; // [rsp+C0h] [rbp+18h]

  v44 = a2;
  v37 = -1;
  v35 = 0;
  v4 = 0;
  v40 = 0;
  RandomVacbArrayWithReference = 0LL;
  v39 = 0;
  v6 = 0;
  v38 = 0;
  v7 = 0;
  v41 = 0LL;
  v8 = 0LL;
  v36 = 0;
  v9 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a4 )
  {
    *a4 = 0LL;
    v39 = 1;
  }
  v45 = a3 & 1;
  v10 = !(a3 & 1);
  v34 = v10;
LABEL_4:
  while ( 2 )
  {
    if ( v4 >= a2 )
    {
      goto LABEL_60;
    }
    while ( v9 <= CcVacbArraysHighestUsedIndex )
    {
      if ( RandomVacbArrayWithReference )
      {
        LODWORD(v11) = v37;
        goto LABEL_16;
      }
      LODWORD(v11) = -1;
      v37 = -1;
      if ( v10 )
      {
        RandomVacbArrayWithReference = CcGetRandomVacbArrayWithReference();
LABEL_15:
        if ( RandomVacbArrayWithReference[1] == 1 )
        {
          goto LABEL_22;
        }
LABEL_16:
        if ( v10 )
        {
          v14 = 0;
          do
          {
            v15 = RtlRandom(&CcRandomSeed);
            v16 = (__int64)&RandomVacbArrayWithReference[8 * (v15 % (RandomVacbArrayWithReference[2] + 1))
                                                       + 4
                                                       + 2 * (v15 % (RandomVacbArrayWithReference[2] + 1))];
            if ( (unsigned __int64)(*(_QWORD *)(v16 + 8) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL
              || *(_WORD *)(v16 + 16)
              || !*(_QWORD *)v16 )
            {
              ++v14;
            }
            else if ( v16 )
            {
              goto LABEL_29;
            }
          }
          while ( v14 <= 0x10 );
          ++CcDbgRandomFailed;
          v10 = 0;
          v34 = 0;
          goto LABEL_22;
        }
        if ( (_DWORD)v11 == -1 )
        {
          LODWORD(v11) = RandomVacbArrayWithReference[2] + 1;
          v37 = v11;
        }
        if ( !(_DWORD)v11 )
        {
          goto LABEL_22;
        }
        do
        {
          v11 = (unsigned int)(v11 - 1);
          v16 = (__int64)&RandomVacbArrayWithReference[8 * v11 + 4 + 2 * (unsigned int)v11];
          if ( (unsigned __int64)(*(_QWORD *)(v16 + 8) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL
            && !*(_WORD *)(v16 + 16)
            && *(_QWORD *)v16
            && (!v8 || ((v8 ^ *(_QWORD *)v16) & 0xFFFFFFE00000LL) == 0) )
          {
            break;
          }
          v16 = 0LL;
        }
        while ( (_DWORD)v11 );
        v37 = v11;
        if ( !v16 )
        {
          v10 = v34;
LABEL_22:
          CcDereferenceVacbArray(RandomVacbArrayWithReference, 0);
          a2 = v44;
          RandomVacbArrayWithReference = 0LL;
          goto LABEL_4;
        }
LABEL_29:
        v17 = KeAcquireQueuedSpinLock(4uLL);
        if ( (unsigned __int64)(*(_QWORD *)(v16 + 8) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL
          || *(_WORD *)(v16 + 16)
          || !*(_QWORD *)v16
          || v8 && ((v8 ^ *(_QWORD *)v16) & 0xFFFFFFE00000LL) != 0
          || !CcReferenceSharedCacheMapByVacb(v16) )
        {
          v41 = 0LL;
          v8 = 0LL;
          KeReleaseQueuedSpinLock(4uLL, v17);
          goto LABEL_49;
        }
        v18 = *(_QWORD *)(v16 + 16);
        v19 = *(_QWORD *)(v16 + 8);
        v20 = *(_DWORD *)(v19 + 152);
        KeReleaseQueuedSpinLock(4uLL, v17);
        v21 = (v20 >> 9) & 1;
        CcAcquireBcbLockAndVacbLock(v21, v19);
        v22 = *(_QWORD *)(v19 + 536);
        if ( a1 == v22 && v18 >= 0 && (v23 = *(_QWORD *)(v19 + 32), v18 < v23) )
        {
          if ( v23 <= 0x2000000 )
          {
            VacbLargeOffset = *(_QWORD *)(*(_QWORD *)(v19 + 88) + 8 * ((unsigned __int64)(unsigned int)v18 >> 18));
          }
          else
          {
            VacbLargeOffset = CcGetVacbLargeOffset(v19, v18);
          }
          if ( VacbLargeOffset && !*(_WORD *)(VacbLargeOffset + 16) )
          {
            if ( v23 > 0x2000000 )
            {
              CcSetVacbLargeOffset(v19, v18, 0LL, 0LL);
            }
            else
            {
              *(_QWORD *)(*(_QWORD *)(v19 + 88) + 8 * ((unsigned __int64)(unsigned int)v18 >> 18)) = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v19 + 548));
            if ( *(_DWORD *)(v22 + 1248) < (unsigned int)CcMinimumFreeHighPriorityVacbs )
            {
              v25 = 1;
LABEL_77:
              v26 = v38 | 2;
              v41 = 0LL;
              v38 |= 2u;
              goto LABEL_45;
            }
            v25 = 0;
            if ( v39 )
            {
              goto LABEL_77;
            }
            v26 = v38 & 0xFD;
            v38 &= ~2u;
            if ( !v41 )
            {
              if ( v45 )
              {
                v41 = *(_QWORD *)VacbLargeOffset;
              }
            }
LABEL_45:
            CcUnmapVacb(VacbLargeOffset, v19, v26);
            CcReleaseBcbLockAndVacbLock(v21, v19);
            if ( v25 )
            {
              v6 = v35;
            }
            else
            {
              ++v4;
              v6 = 1;
              v35 = 1;
              if ( !v39 )
              {
                goto LABEL_47;
              }
              v39 = 0;
              *a4 = *(_QWORD *)VacbLargeOffset;
              *(_QWORD *)VacbLargeOffset = 0LL;
            }
            v35 = v6;
LABEL_47:
            v27 = KeAcquireQueuedSpinLock(4uLL);
            *(_QWORD *)(VacbLargeOffset + 8) = 0LL;
            v28 = v27;
            CcSetVacbInFreeList(v22, (_QWORD *)VacbLargeOffset, v25);
            KeReleaseQueuedSpinLock(4uLL, v28);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v22 + 768), &LockHandle);
            CcDecrementOpenCount(v19);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v8 = v41;
LABEL_48:
            v7 = v40;
LABEL_49:
            a2 = v44;
            v9 = v36;
            v10 = v34;
            goto LABEL_4;
          }
          CcReleaseBcbLockAndVacbLock(v21, v19);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v22 + 768), &LockHandle);
          CcDecrementOpenCount(v19);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v8 = v41;
        }
        else
        {
          CcReleaseBcbLockAndVacbLock(v21, v19);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v22 + 768), &LockHandle);
          CcDecrementOpenCount(v19);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        v6 = v35;
        goto LABEL_48;
      }
      v12 = v9;
      v13 = KeAcquireQueuedSpinLock(4uLL);
      while ( 1 )
      {
        RandomVacbArrayWithReference = CcReferenceVacbArray(v12);
        if ( RandomVacbArrayWithReference )
        {
          break;
        }
        if ( ++v12 >= 0x500 )
        {
          RandomVacbArrayWithReference = 0LL;
          goto LABEL_13;
        }
      }
      CcRecalculateVacbArrayHighwaterMark((__int64)RandomVacbArrayWithReference);
LABEL_13:
      KeReleaseQueuedSpinLock(4uLL, v13);
      v10 = v34;
      v36 = ++v9;
      if ( RandomVacbArrayWithReference )
      {
        LODWORD(v11) = -1;
        goto LABEL_15;
      }
    }
    a2 = v44;
LABEL_60:
    if ( RandomVacbArrayWithReference )
    {
      CcDereferenceVacbArray(RandomVacbArrayWithReference, 0);
      a2 = v44;
      RandomVacbArrayWithReference = 0LL;
    }
    if ( !v7 && v4 < a2 )
    {
      v7 = 1;
      v29 = (a2 - v4) << 18;
      v30 = 0;
      v40 = 1;
      ExAcquireFastMutex(&CcBcbTrimNotificationListLock);
      v31 = (__int64 *)CcBcbTrimNotificationList;
      if ( (__int64 *)CcBcbTrimNotificationList != &CcBcbTrimNotificationList )
      {
        do
        {
          KeReleaseGuardedMutex(&CcBcbTrimNotificationListLock);
          v30 |= guard_dispatch_icall_no_overrides(v29);
          ExAcquireFastMutex(&CcBcbTrimNotificationListLock);
          v31 = (__int64 *)*v31;
        }
        while ( v31 != &CcBcbTrimNotificationList );
        v6 = v35;
      }
      KeReleaseGuardedMutex(&CcBcbTrimNotificationListLock);
      v9 = v36;
      a2 = v44;
      v32 = v30 == 0;
      v10 = v34;
      if ( !v32 )
      {
        continue;
      }
    }
    break;
  }
  _InterlockedIncrement(&CcDbgNumberOfCcUnmapInactiveViews);
  return v6;
}
