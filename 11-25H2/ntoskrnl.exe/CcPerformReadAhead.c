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
  __int64 v3; // rdx
  unsigned __int8 v4; // al
  __int64 v5; // rax
  PVOID v6; // rdi
  signed __int64 v7; // rbx
  unsigned int v8; // r14d
  __int64 v9; // r15
  signed __int64 v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // r15d
  _BOOL8 v13; // rax
  struct _KTHREAD *v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rcx
  unsigned int v18; // edx
  int v19; // [rsp+28h] [rbp-140h]
  unsigned int v20; // [rsp+50h] [rbp-118h]
  int v21; // [rsp+54h] [rbp-114h]
  int v22; // [rsp+58h] [rbp-110h]
  int v23; // [rsp+5Ch] [rbp-10Ch]
  unsigned int v24; // [rsp+60h] [rbp-108h]
  int v25; // [rsp+64h] [rbp-104h]
  int v26; // [rsp+68h] [rbp-100h]
  __int64 v27; // [rsp+70h] [rbp-F8h]
  BOOL v28; // [rsp+78h] [rbp-F0h]
  int v29; // [rsp+7Ch] [rbp-ECh]
  unsigned int v30; // [rsp+80h] [rbp-E8h]
  unsigned int v31; // [rsp+88h] [rbp-E0h]
  __int64 v32; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+98h] [rbp-D0h]
  __int64 v34; // [rsp+A0h] [rbp-C8h]
  PVOID P; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-88h]
  _QWORD *v39; // [rsp+E8h] [rbp-80h]
  struct _KTHREAD *v40; // [rsp+F8h] [rbp-70h]
  _QWORD *v41; // [rsp+100h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+108h] [rbp-60h]
  __int64 v43; // [rsp+110h] [rbp-58h]
  BOOL v45; // [rsp+180h] [rbp+18h]
  int PagePriorityThread; // [rsp+180h] [rbp+18h]
  int v47; // [rsp+188h] [rbp+20h] BYREF

  v32 = 0LL;
  v38 = 0LL;
  v31 = 0;
  v20 = 0;
  v33 = 0LL;
  v28 = 0;
  v21 = 0;
  v25 = 0;
  v26 = 0;
  v23 = 0;
  v29 = 0;
  v30 = 0;
  v34 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  CurrentThread[1].Timer.DueTime.HighPart = 0;
  v39 = *(_QWORD **)(*(_QWORD *)(a2 + 40) + 8LL);
  v27 = (__int64)v39;
  v41 = v39;
  v33 = v39[28];
  v36 = v39[67];
  v34 = v36;
  v3 = v39[27];
  LOBYTE(v3) = 1;
  v4 = guard_dispatch_icall_no_overrides(v33, v3);
  v22 = v4;
  if ( v4 )
  {
    v5 = v36;
    while ( 1 )
    {
      v6 = 0LL;
      P = 0LL;
      v7 = v32;
      v8 = v20;
      v45 = v28;
      while ( 1 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &LockHandle);
        v9 = *(_QWORD *)(a2 + 48);
        v43 = v9;
        if ( v9 )
        {
          KxAcquireSpinLock((PKSPIN_LOCK)(v9 + 80));
          v8 = *(_DWORD *)(v9 + 52);
          v13 = v8 == 0;
          v45 = v8 == 0;
          v28 = v45;
          v7 = *(_QWORD *)(v9 + 56);
          v32 = v7;
          if ( v8 > 0x800000 )
          {
            v8 = 0x800000;
          }
          v20 = v8;
          *(_DWORD *)(v9 + 52) = 0;
          if ( !v13 )
          {
            *(_QWORD *)(v9 + 64) = v7 + v8;
          }
          if ( (*(_DWORD *)v9 & 0x200000) != 0 )
          {
            v29 = 1;
            v30 = *(_DWORD *)(v9 + 88);
          }
          KxReleaseSpinLock((volatile signed __int64 *)(v9 + 80));
          v21 = (*(_DWORD *)v9 >> 18) & 7;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !v9 || v45 )
        {
          break;
        }
        v10 = v39[1];
        if ( v7 < v10 )
        {
          v26 = 1;
          if ( v7 + v8 >= v10 )
          {
            v8 = v10 - v7;
            v25 = 1;
          }
          v8 = (v8 + 4095) & 0xFFFFF000;
          v20 = v8;
          v11 = v8;
          v24 = v8;
          v38 = v7;
          v31 = v8;
          if ( v29 )
          {
            if ( !v30 )
            {
              KeBugCheckEx(0x34u, 0xABCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
            }
            v12 = v8;
            if ( v8 > v30 )
            {
              v12 = v30;
            }
          }
          else
          {
            v12 = v8;
          }
          if ( (xmmword_140FC7B50 & 0x20000) != 0 )
          {
            CcPerfLogReadAhead(a1, &v32, v8, v21);
            v11 = v8;
          }
          while ( v11 )
          {
            if ( v12 > v11 )
            {
              v12 = v11;
            }
            if ( (xmmword_140FC7B50 & 0x20000) != 0 )
            {
              CcPerfLogReadAheadPrefetch(a1, &v32, v12, v21);
            }
            v23 |= MmPrefetchForCacheManager(a2, v7, 0LL, v12, v21, v19, *(_QWORD *)(a1 + 24), &P);
            v11 = v24 - v12;
            v24 -= v12;
            v7 += v12;
            v32 = v7;
            v6 = P;
          }
        }
        v5 = v36;
      }
      if ( !v6 )
      {
        break;
      }
      v14 = KeGetCurrentThread();
      v40 = v14;
      PagePriorityThread = PsGetPagePriorityThread((__int64)v14);
      v47 = 0;
      MmWaitForCacheManagerPrefetch(P);
      PsSetPagePriorityThread((__int64)v14, v21);
      CcMapAndCopyFromCache((PFILE_OBJECT)a2, v38, v31, 1, 0LL, &v47, v21, *(_QWORD *)(a1 + 24), 0LL);
      PsSetPagePriorityThread((__int64)v14, PagePriorityThread);
      v39 = (_QWORD *)v27;
      v5 = v34;
      v36 = v34;
    }
  }
  __addgsdword(0x89A4u, KeGetCurrentThread()[1].Timer.DueTime.HighPart);
  if ( v22 )
  {
    guard_dispatch_icall_no_overrides(v33);
  }
  v15 = v34;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v34 + 768), &LockHandle);
  v16 = *(_QWORD *)(a2 + 48);
  if ( v16 )
  {
    KxAcquireSpinLock((PKSPIN_LOCK)(v16 + 80));
    v18 = *(_DWORD *)v16 & 0xFFFEFFFF;
    *(_DWORD *)v16 = v18;
    if ( v25 && (*(_DWORD *)(a2 + 80) & 0x20) != 0 )
    {
      *(_QWORD *)(v16 + 64) = 0LL;
    }
    if ( v26 && !v23 )
    {
      *(_DWORD *)v16 = v18 & 0xFFFDFFFF;
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v16 + 80));
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ObfDereferenceObjectWithTag((PVOID)a2, 'tlfD');
  v17 = *(_QWORD *)(a1 + 24);
  if ( v17 )
  {
    IoDiskIoAttributionDereference(v17);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 768), &LockHandle);
  CcDecrementOpenCount(v27);
  *(_DWORD *)(v27 + 152) &= ~0x4000u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
