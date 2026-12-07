/*
 * XREFs of CcSetDirtyPinnedData
 * Callers:
 *     CcFlushCachePostProcessOneRange
 *     CcPreparePinWrite
 *     CcReleaseByteRangeFromWrite
 *     CcUnpinRepinnedBcb
 *     CcZeroDataInCache
 * Callees:
 *     CcChargeDirtyPages
 *     CcGetPrivateVolumeCacheMap
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcScheduleLazyWriteScan
 *     CcSetDirtyInMask
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 */

void __stdcall CcSetDirtyPinnedData(PVOID BcbVoid, PLARGE_INTEGER Lsn)
{
  __int16 v2; // ax
  __int64 *v4; // r15
  _QWORD *v5; // r10
  __int64 v6; // rcx
  __int64 v7; // r13
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // rbx
  __int64 v11; // rsi
  LONGLONG v12; // rcx
  LONGLONG QuadPart; // rax
  LONGLONG v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // ebp
  unsigned int v17; // ebp
  unsigned __int64 v18; // rax
  _QWORD v19[2]; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  _BYTE *PrivateVolumeCacheMap; // [rsp+90h] [rbp+8h]

  v2 = *(_WORD *)BcbVoid;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 != 765 && v2 != 762 )
  {
    KeBugCheckEx(0x34u, 0xF1DuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v19[1] = 0LL;
  v4 = v19;
  v19[0] = BcbVoid;
  v5 = BcbVoid;
  if ( v2 == 762 )
  {
    v4 = (__int64 *)((char *)BcbVoid + 16);
    v5 = (_QWORD *)*((_QWORD *)BcbVoid + 2);
  }
  v6 = v5[22];
  v7 = *(_QWORD *)(v6 + 536);
  PrivateVolumeCacheMap = (_BYTE *)CcGetPrivateVolumeCacheMap(v6);
  if ( (*(_DWORD *)(v9 + 152) & 0x1000000) != 0 && *(_QWORD *)(*(_QWORD *)(v9 + 248) + 136LL) == -1LL )
  {
    *(_QWORD *)(*(_QWORD *)(v9 + 248) + 136LL) = SharedUserData.TickCountQuad;
  }
  if ( (*(_DWORD *)(v9 + 152) & 0x200) != 0 )
  {
    while ( 1 )
    {
      v10 = *v4;
      if ( !*v4 )
      {
        break;
      }
      ++v4;
      v19[0] = v10;
      if ( (v10 & 1) != 0 )
      {
        KeBugCheckEx(0x34u, 0xF7FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      v11 = *(_QWORD *)(v10 + 176);
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v11 + 288));
      if ( !*(_BYTE *)(v10 + 2) )
      {
        v16 = *(_DWORD *)(v10 + 4) >> 12;
        *(_BYTE *)(v10 + 2) = 1;
        if ( Lsn )
        {
          *(LARGE_INTEGER *)(v10 + 40) = *Lsn;
          *(LARGE_INTEGER *)(v10 + 48) = *Lsn;
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &LockHandle);
        if ( !*(_DWORD *)(v11 + 112) && (*(_DWORD *)(v11 + 152) & 2) == 0 )
        {
          CcScheduleLazyWriteScan((_BYTE *)v7, PrivateVolumeCacheMap, 0, 0);
          CcInsertIntoDirtySharedCacheMapList(v11);
        }
        CcChargeDirtyPages(v11, 0LL, 0LL, v16);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (*(_DWORD *)(v11 + 152) & 0x10000000) != 0 )
        {
          v17 = v16 << 12;
          v18 = KeGetCurrentThread()->Process[3].Padding[4];
          if ( v18 )
          {
            if ( v17 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v18 + 8), v17);
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v18 + 24));
          }
          v10 = v19[0];
        }
      }
      if ( Lsn )
      {
        v12 = *(_QWORD *)(v10 + 40);
        QuadPart = Lsn->QuadPart;
        if ( !v12 || QuadPart < v12 )
        {
          *(_QWORD *)(v10 + 40) = QuadPart;
          QuadPart = Lsn->QuadPart;
        }
        v14 = *(_QWORD *)(v10 + 48);
        if ( !v14 || QuadPart > v14 )
        {
          *(_QWORD *)(v10 + 48) = QuadPart;
        }
        if ( Lsn->QuadPart > *(_QWORD *)(v11 + 264) )
        {
          *(LARGE_INTEGER *)(v11 + 264) = *Lsn;
        }
      }
      v15 = *(_QWORD *)(v10 + 32);
      if ( v15 > *(_QWORD *)(v11 + 48) )
      {
        *(_QWORD *)(v11 + 48) = v15;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 288));
    }
  }
  else
  {
    CcSetDirtyInMask(v9, (__int64 *)(v8 + 8), *(_DWORD *)(v8 + 4), 0LL);
  }
}
