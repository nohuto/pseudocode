/*
 * XREFs of CcUnpinFileDataEx
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcFlushCachePostProcessOneRange
 *     CcGetDirtyPagesHelper
 *     CcMapData
 *     CcMapDataForOverwrite
 *     CcPinFileData
 *     CcReleaseByteRangeFromWrite
 *     CcUnpinData
 *     CcUnpinDataForThread
 *     CcUnpinRepinnedBcb
 *     CcZeroDataInCache
 * Callees:
 *     CcAdjustVacbLevelLockCount
 *     CcDeallocateBcb
 *     CcDeductDirtyPages
 *     CcInsertIntoCleanSharedCacheMapList
 *     ExAcquireFastMutex
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 */

void __fastcall CcUnpinFileDataEx(char *P, char a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rbp
  _KEVENT *v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // r13
  _FAST_MUTEX *v10; // r15
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbp
  _KEVENT *v14; // rcx
  signed __int64 *v15; // r14
  __int64 *v16; // rax
  __int64 *v17; // rbx
  char **v18; // rdx
  PVOID *v19; // rcx
  signed __int64 v20; // rax
  signed __int64 v21; // rdx
  signed __int64 v22; // rtt
  __int64 v23; // rbp
  _KEVENT *v24; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v3 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_WORD *)P != 765 )
  {
    v6 = *((_QWORD *)P + 1);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)P + 4) )
    {
      v7 = *(_KEVENT **)(v6 + 192);
      if ( v7 )
      {
        KeSetEvent(v7, 0, 0);
      }
      _InterlockedAdd((volatile signed __int32 *)(v6 + 552), 0xFFFFFFFF);
    }
    return;
  }
  v8 = *((_QWORD *)P + 22);
  v9 = *(_QWORD *)(v8 + 536);
  if ( (*(_DWORD *)(v8 + 152) & 0x200) == 0 || a3 == 1 )
  {
    a2 = 1;
  }
  v10 = (_FAST_MUTEX *)(v8 + 288);
  ExAcquireFastMutex((PKGUARDED_MUTEX)(v8 + 288));
  if ( (unsigned int)v3 < 2 )
  {
    v11 = *((_DWORD *)P + 16);
    if ( !v11 )
    {
      KeBugCheckEx(0x34u, 0x460uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *((_DWORD *)P + 16) = v11 - 1;
  }
  else
  {
    if ( (_DWORD)v3 != 2 )
    {
      KeBugCheckEx(0x34u, 0x20497uLL, v3, 0LL, 0LL);
    }
    if ( P[2] )
    {
      v12 = *((_DWORD *)P + 1) >> 12;
      P[2] = 0;
      *((_QWORD *)P + 5) = 0LL;
      *((_QWORD *)P + 6) = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 768), &LockHandle);
      CcDeductDirtyPages(v8, v12);
      *(_DWORD *)(v9 + 976) = v12 < *(_DWORD *)(v9 + 976) ? *(_DWORD *)(v9 + 976) - v12 : 0;
      if ( !*(_DWORD *)(v8 + 112) && *(_DWORD *)(v8 + 4) )
      {
        CcInsertIntoCleanSharedCacheMapList(v8);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( *((_DWORD *)P + 16) )
  {
    goto LABEL_25;
  }
  if ( P[2] )
  {
    if ( *((_QWORD *)P + 23) )
    {
      v13 = *(_QWORD *)(*((_QWORD *)P + 7) + 8LL);
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 7) + 16LL)) )
      {
        v14 = *(_KEVENT **)(v13 + 192);
        if ( v14 )
        {
          KeSetEvent(v14, 0, 0);
        }
        _InterlockedAdd((volatile signed __int32 *)(v13 + 552), 0xFFFFFFFF);
      }
      *((_QWORD *)P + 23) = 0LL;
      *((_QWORD *)P + 7) = 0LL;
    }
LABEL_25:
    if ( !a2 )
    {
      ExReleaseResourceLite((PERESOURCE)(P + 72));
    }
    KeReleaseGuardedMutex(v10);
    return;
  }
  v15 = (signed __int64 *)(v8 + 104);
  v16 = KeAbPreAcquire(v8 + 104, 0LL, 0LL);
  v17 = v16;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 104), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v8 + 104), (char *)v16, v8 + 104);
  }
  if ( v17 )
  {
    *((_BYTE *)v17 + 10) = 1;
  }
  v18 = (char **)*((_QWORD *)P + 2);
  if ( v18[1] != P + 16 || (v19 = (PVOID *)*((_QWORD *)P + 3), *v19 != P + 16) )
  {
    __fastfail(3u);
  }
  *v19 = v18;
  v18[1] = (char *)v19;
  if ( *(__int64 *)(v8 + 32) > 0x2000000 && (*(_DWORD *)(v8 + 152) & 0x200) != 0 )
  {
    CcAdjustVacbLevelLockCount(v8, *((_QWORD *)P + 1), -1);
  }
  _m_prefetchw(v15);
  v20 = *v15;
  v21 = *v15 - 16;
  if ( (*v15 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v21 = 0LL;
  }
  if ( (v20 & 2) != 0 || (v22 = *v15, v22 != _InterlockedCompareExchange64(v15, v21, v20)) )
  {
    ExfReleasePushLock((_QWORD *)(v8 + 104));
  }
  KeAbPostRelease(v8 + 104);
  if ( *((_QWORD *)P + 23) )
  {
    v23 = *(_QWORD *)(*((_QWORD *)P + 7) + 8LL);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)P + 7) + 16LL)) )
    {
      v24 = *(_KEVENT **)(v23 + 192);
      if ( v24 )
      {
        KeSetEvent(v24, 0, 0);
      }
      _InterlockedAdd((volatile signed __int32 *)(v23 + 552), 0xFFFFFFFF);
    }
  }
  KeReleaseGuardedMutex(v10);
  CcDeallocateBcb(P);
}
