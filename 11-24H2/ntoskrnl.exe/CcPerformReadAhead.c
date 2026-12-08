/*
 * XREFs of CcPerformReadAhead
 * Callers:
 *     CcWorkerThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDecrementOpenCount
 *     CcMapAndCopyFromCache
 *     CcPerfLogReadAhead
 *     CcPerfLogReadAheadPrefetch
 *     FsRtlIsNtstatusExpected
 *     IoDiskIoAttributionDereference
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     MmPrefetchForCacheManager
 *     MmWaitForCacheManagerPrefetch
 *     ObfDereferenceObjectWithTag
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 */

void __fastcall CcPerformReadAhead(__int64 a1, __int64 a2)
{
  unsigned __int8 v3; // al
  __int64 v4; // rax
  PVOID v5; // rdi
  signed __int64 v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // r15
  signed __int64 v9; // rcx
  unsigned int v10; // ecx
  unsigned int v11; // r15d
  _BOOL8 v12; // rax
  struct _KTHREAD *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned int v17; // edx
  int v18; // [rsp+28h] [rbp-140h]
  unsigned int v19; // [rsp+50h] [rbp-118h]
  int v20; // [rsp+54h] [rbp-114h]
  int v21; // [rsp+58h] [rbp-110h]
  int v22; // [rsp+5Ch] [rbp-10Ch]
  unsigned int v23; // [rsp+60h] [rbp-108h]
  int v24; // [rsp+64h] [rbp-104h]
  int v25; // [rsp+68h] [rbp-100h]
  __int64 v26; // [rsp+70h] [rbp-F8h]
  BOOL v27; // [rsp+78h] [rbp-F0h]
  int v28; // [rsp+7Ch] [rbp-ECh]
  unsigned int v29; // [rsp+80h] [rbp-E8h]
  unsigned int v30; // [rsp+88h] [rbp-E0h]
  __int64 v31; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+98h] [rbp-D0h]
  __int64 v33; // [rsp+A0h] [rbp-C8h]
  PVOID P; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-88h]
  _QWORD *v38; // [rsp+E8h] [rbp-80h]
  struct _KTHREAD *v39; // [rsp+F8h] [rbp-70h]
  _QWORD *v40; // [rsp+100h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+108h] [rbp-60h]
  __int64 v42; // [rsp+110h] [rbp-58h]
  BOOL v44; // [rsp+180h] [rbp+18h]
  int PagePriorityThread; // [rsp+180h] [rbp+18h]
  int v46; // [rsp+188h] [rbp+20h] BYREF

  v31 = 0LL;
  v37 = 0LL;
  v30 = 0;
  v19 = 0;
  v32 = 0LL;
  v27 = 0;
  v20 = 0;
  v24 = 0;
  v25 = 0;
  v22 = 0;
  v28 = 0;
  v29 = 0;
  v33 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  CurrentThread[1].Timer.DueTime.HighPart = 0;
  v38 = *(_QWORD **)(*(_QWORD *)(a2 + 40) + 8LL);
  v26 = (__int64)v38;
  v40 = v38;
  v32 = v38[28];
  v35 = v38[67];
  v33 = v35;
  v3 = guard_dispatch_icall_no_overrides(v32);
  v21 = v3;
  if ( v3 )
  {
    v4 = v35;
    while ( 1 )
    {
      v5 = 0LL;
      P = 0LL;
      v6 = v31;
      v7 = v19;
      v44 = v27;
      while ( 1 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
        v8 = *(_QWORD *)(a2 + 48);
        v42 = v8;
        if ( v8 )
        {
          KxAcquireSpinLock((PKSPIN_LOCK)(v8 + 80));
          v7 = *(_DWORD *)(v8 + 52);
          v12 = v7 == 0;
          v44 = v7 == 0;
          v27 = v44;
          v6 = *(_QWORD *)(v8 + 56);
          v31 = v6;
          if ( v7 > 0x800000 )
          {
            v7 = 0x800000;
          }
          v19 = v7;
          *(_DWORD *)(v8 + 52) = 0;
          if ( !v12 )
          {
            *(_QWORD *)(v8 + 64) = v6 + v7;
          }
          if ( (*(_DWORD *)v8 & 0x200000) != 0 )
          {
            v28 = 1;
            v29 = *(_DWORD *)(v8 + 88);
          }
          KxReleaseSpinLock((volatile signed __int64 *)(v8 + 80));
          v20 = (*(_DWORD *)v8 >> 18) & 7;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !v8 || v44 )
        {
          break;
        }
        v9 = v38[1];
        if ( v6 < v9 )
        {
          v25 = 1;
          if ( v6 + v7 >= v9 )
          {
            v7 = v9 - v6;
            v24 = 1;
          }
          v7 = (v7 + 4095) & 0xFFFFF000;
          v19 = v7;
          v10 = v7;
          v23 = v7;
          v37 = v6;
          v30 = v7;
          if ( v28 )
          {
            if ( !v29 )
            {
              KeBugCheckEx(0x34u, 0xABCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
            }
            v11 = v7;
            if ( v7 > v29 )
            {
              v11 = v29;
            }
          }
          else
          {
            v11 = v7;
          }
          if ( (xmmword_140FC7B10 & 0x20000) != 0 )
          {
            CcPerfLogReadAhead(a1, &v31, v7, v20);
            v10 = v7;
          }
          while ( v10 )
          {
            if ( v11 > v10 )
            {
              v11 = v10;
            }
            if ( (xmmword_140FC7B10 & 0x20000) != 0 )
            {
              CcPerfLogReadAheadPrefetch(a1, &v31, v11, v20);
            }
            v22 |= MmPrefetchForCacheManager(a2, v6, 0LL, v11, v20, v18, *(_QWORD *)(a1 + 24), &P);
            v10 = v23 - v11;
            v23 -= v11;
            v6 += v11;
            v31 = v6;
            v5 = P;
          }
        }
        v4 = v35;
      }
      if ( !v5 )
      {
        break;
      }
      v13 = KeGetCurrentThread();
      v39 = v13;
      PagePriorityThread = PsGetPagePriorityThread((__int64)v13);
      v46 = 0;
      MmWaitForCacheManagerPrefetch(P);
      PsSetPagePriorityThread((__int64)v13, v20);
      CcMapAndCopyFromCache((PFILE_OBJECT)a2, v37, v30, 1, 0LL, &v46, v20, *(_QWORD *)(a1 + 24), 0LL);
      PsSetPagePriorityThread((__int64)v13, PagePriorityThread);
      v38 = (_QWORD *)v26;
      v4 = v33;
      v35 = v33;
    }
  }
  __addgsdword(0x89A4u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  if ( v21 )
  {
    guard_dispatch_icall_no_overrides(v32);
  }
  v14 = v33;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v33 + 768), &LockHandle);
  v15 = *(_QWORD *)(a2 + 48);
  if ( v15 )
  {
    KxAcquireSpinLock((PKSPIN_LOCK)(v15 + 80));
    v17 = *(_DWORD *)v15 & 0xFFFEFFFF;
    *(_DWORD *)v15 = v17;
    if ( v24 && (*(_DWORD *)(a2 + 80) & 0x20) != 0 )
    {
      *(_QWORD *)(v15 + 64) = 0LL;
    }
    if ( v25 && !v22 )
    {
      *(_DWORD *)v15 = v17 & 0xFFFDFFFF;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v15 + 80));
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ObfDereferenceObjectWithTag((PVOID)a2, 'tlfD');
  v16 = *(_QWORD *)(a1 + 24);
  if ( v16 )
  {
    IoDiskIoAttributionDereference(v16);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 768), &LockHandle);
  CcDecrementOpenCount(v26);
  *(_DWORD *)(v26 + 152) &= ~0x4000u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
