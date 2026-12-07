/*
 * XREFs of CcSetDirtyInMask
 * Callers:
 *     CcFlushCachePostProcessOneRange
 *     CcMapAndCopyInToCache
 *     CcMdlWriteComplete2
 *     CcPrepareMdlWrite
 *     CcPurgeAndClearCacheSection
 *     CcReleaseByteRangeFromWrite
 *     CcSetDirtyPinnedData
 * Callees:
 *     CcAllocateInitializeMbcb
 *     CcChargeDirtyPages
 *     CcFindBitmapRangeToDirty
 *     CcGetPrivateVolumeCacheMap
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcScheduleLazyWriteScan
 *     ExAcquireFastMutex
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     memset_0
 */

void __fastcall CcSetDirtyInMask(__int64 a1, __int64 *a2, unsigned int a3, struct _KTHREAD *a4)
{
  __int64 v4; // rax
  signed __int64 v6; // r15
  signed __int64 v7; // r12
  __int64 v8; // r13
  _BYTE *v9; // rdi
  int v10; // r8d
  _OWORD *v11; // rdi
  __int64 v12; // rsi
  _QWORD *BitmapRangeToDirty; // rax
  __int64 v14; // r14
  __int64 v15; // r8
  _DWORD *v16; // rdx
  int v17; // edi
  unsigned int v18; // r13d
  __int64 v19; // rax
  int v20; // ecx
  struct _KTHREAD *CurrentThread; // r11
  unsigned __int64 v22; // rcx
  int v23; // r14d
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 **v26; // rdx
  __int64 *v27; // rcx
  __int64 *v28; // rcx
  __int64 **v29; // rdx
  int v30; // eax
  _OWORD *v31; // rax
  _OWORD *v32; // rax
  _WORD *InitializeMbcb; // rax
  int v34; // [rsp+30h] [rbp-40h]
  unsigned int v35; // [rsp+34h] [rbp-3Ch]
  PVOID Entry; // [rsp+38h] [rbp-38h] BYREF
  _BYTE *PrivateVolumeCacheMap; // [rsp+40h] [rbp-30h]
  __int64 v38; // [rsp+48h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF

  v4 = *a2;
  Entry = 0LL;
  v34 = 0;
  v35 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( ((v4 ^ (a3 + v4 - 1)) & 0xFFFFFFFFFE000000uLL) != 0 )
  {
    KeBugCheckEx(0x34u, 0xCEAuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  *(_DWORD *)(a1 + 556) = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( (*(_DWORD *)(a1 + 152) & 0x40000000) == 0 || a3 + *a2 > *(_QWORD *)(a1 + 48) )
  {
    v6 = *a2 >> 12;
    v7 = (a3 + *a2 - 1) >> 12;
    if ( *(_QWORD *)(a1 + 32) / 4096LL <= v7 )
    {
      KeBugCheckEx(0x34u, 0xD13uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    v8 = *(_QWORD *)(a1 + 536);
    v38 = v8;
    PrivateVolumeCacheMap = (_BYTE *)CcGetPrivateVolumeCacheMap(a1);
    v9 = PrivateVolumeCacheMap;
    if ( v10 )
    {
      v23 = 1;
      ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
LABEL_38:
      v24 = *a2 + a3;
      if ( v24 <= *(_QWORD *)(a1 + 48) || (*(_QWORD *)(a1 + 48) = v24, (*(_DWORD *)(a1 + 152) & 0x40000000) == 0) )
      {
        v11 = Entry;
        goto LABEL_40;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &LockHandle);
      v30 = *(_DWORD *)(a1 + 152);
      if ( (v30 & 0x400) == 0 )
      {
        *(_DWORD *)(a1 + 152) = v30 | 0x400;
      }
      CcInsertIntoDirtySharedCacheMapList(a1);
      CcScheduleLazyWriteScan((_BYTE *)v8, v9, 0, 0);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v11 = Entry;
    }
    else
    {
      while ( 1 )
      {
        v11 = Entry;
        while ( 1 )
        {
          if ( *(_QWORD *)(a1 + 32) > 0x300000uLL )
          {
            v31 = ExAllocateFromNPagedLookasideList(&CcBitmapLookasideList);
            if ( !v31 )
            {
              ++CcDbgNumberOfFailedBitmapAllocations;
              goto LABEL_68;
            }
            v11 = v31;
            Entry = v31;
          }
          v34 = 1;
          ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
          v12 = *(_QWORD *)(a1 + 168);
          if ( !v12 )
          {
            InitializeMbcb = CcAllocateInitializeMbcb();
            v12 = (__int64)InitializeMbcb;
            if ( !InitializeMbcb )
            {
              goto LABEL_68;
            }
            *(_QWORD *)(a1 + 168) = InitializeMbcb;
          }
          if ( v6 == v7 && v6 == *(_QWORD *)(v12 + 40) )
          {
            goto LABEL_37;
          }
          if ( (unsigned __int64)v7 < 0x300 || *(_WORD *)v12 == 761 )
          {
            break;
          }
          memset_0(v11, 0, 0x400uLL);
          if ( *(_DWORD *)(v12 + 80) )
          {
            v32 = *(_OWORD **)(v12 + 88);
            *v11 = *v32;
            v11[1] = v32[1];
            v11[2] = v32[2];
            v11[3] = v32[3];
            v11[4] = v32[4];
            v11[5] = v32[5];
            memset_0(*(void **)(v12 + 88), 0, 0x60uLL);
          }
          *(_QWORD *)(v12 + 88) = v11;
          v25 = v12 + 16;
          v26 = *(__int64 ***)(v12 + 24);
          v27 = (__int64 *)(v12 + 96);
          v11 = 0LL;
          Entry = 0LL;
          if ( *v26 != (__int64 *)(v12 + 16) )
          {
            goto LABEL_49;
          }
          *v27 = v25;
          *(_QWORD *)(v12 + 104) = v26;
          *v26 = v27;
          *(_QWORD *)(v12 + 24) = v27;
          v28 = (__int64 *)(v12 + 144);
          *(_QWORD *)(v12 + 112) = 0x7FFFFFFFFFFFFFFFLL;
          *(_DWORD *)(v12 + 120) = -1;
          v29 = *(__int64 ***)(v12 + 24);
          if ( *v29 != (__int64 *)v25 )
          {
LABEL_49:
            __fastfail(3u);
          }
          *v28 = v25;
          *(_QWORD *)(v12 + 152) = v29;
          *v29 = v28;
          *(_QWORD *)(v12 + 24) = v28;
          *(_QWORD *)(v12 + 160) = 0x7FFFFFFFFFFFFFFFLL;
          *(_DWORD *)(v12 + 168) = -1;
          *(_WORD *)v12 = 761;
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
          v34 = 0;
        }
        BitmapRangeToDirty = CcFindBitmapRangeToDirty(v12, v6, &Entry);
        v14 = (__int64)BitmapRangeToDirty;
        if ( !BitmapRangeToDirty )
        {
          break;
        }
        v15 = BitmapRangeToDirty[2];
        if ( v6 < v15 + *((unsigned int *)BitmapRangeToDirty + 6) )
        {
          *((_DWORD *)BitmapRangeToDirty + 6) = v6 - v15;
        }
        if ( v7 > v15 + *((unsigned int *)BitmapRangeToDirty + 7) )
        {
          *((_DWORD *)BitmapRangeToDirty + 7) = v7 - v15;
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &LockHandle);
        if ( !*(_DWORD *)(a1 + 112) && (*(_DWORD *)(a1 + 152) & 2) == 0 )
        {
          CcScheduleLazyWriteScan((_BYTE *)v8, PrivateVolumeCacheMap, 0, 0);
          CcInsertIntoDirtySharedCacheMapList(a1);
          *(_QWORD *)(v12 + 32) = v6;
        }
        v16 = (_DWORD *)(*(_QWORD *)(v14 + 40) + 4 * ((unsigned __int64)(unsigned int)(v6 - *(_DWORD *)(v14 + 16)) >> 5));
        v17 = 1 << (v6 & 0x1F);
        if ( v6 <= v7 )
        {
          v18 = v35;
          v19 = v7 - v6 + 1;
          v6 = v7 + 1;
          do
          {
            if ( (*v16 & v17) == 0 )
            {
              *v16 |= v17;
              ++v18;
            }
            v20 = 2 * v17;
            if ( !(2 * v17) )
            {
              ++v16;
            }
            v17 = 1;
            if ( v20 )
            {
              v17 = v20;
            }
            --v19;
          }
          while ( v19 );
          v35 = v18;
          v8 = v38;
        }
        CcChargeDirtyPages(a1, v12, v14, v35);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (*(_DWORD *)(a1 + 152) & 0x10000000) != 0 && v35 )
        {
          CurrentThread = a4;
          if ( !a4 )
          {
            CurrentThread = KeGetCurrentThread();
            a4 = CurrentThread;
          }
          v22 = CurrentThread->Process[3].Padding[4];
          if ( v22 )
          {
            if ( v35 << 12 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v22 + 8), v35 << 12);
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v22 + 24));
          }
        }
        if ( v17 )
        {
          *(_QWORD *)(v12 + 40) = v7;
LABEL_37:
          v9 = PrivateVolumeCacheMap;
          v23 = 1;
          goto LABEL_38;
        }
      }
      v11 = Entry;
LABEL_68:
      if ( (*(_DWORD *)(a1 + 152) & 0x20000) == 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &LockHandle);
        *(_DWORD *)(a1 + 152) |= 0x20000u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v23 = v34;
    }
    if ( !v23 )
    {
LABEL_41:
      if ( v11 )
      {
        ExFreeToNPagedLookasideList(&CcBitmapLookasideList, v11);
      }
      return;
    }
LABEL_40:
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
    goto LABEL_41;
  }
}
