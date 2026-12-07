/*
 * XREFs of CcAsyncReadWorker
 * Callers:
 *     CcAsyncReadWorkerThread
 * Callees:
 *     __security_check_cookie
 *     CcAsyncReadPrefetch
 *     CcCompleteAsyncRead
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcPostWorkQueueAsyncRead
 *     CcShouldSpinAsyncReadWorkerThread
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExQueueWorkItemToPartition
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeWaitForMultipleObjects
 *     memset_0
 *     MmWaitMultipleForCacheManagerPrefetch
 */

void __fastcall CcAsyncReadWorker(_QWORD *StartContext)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  unsigned int v3; // r14d
  __int64 v4; // r15
  __int64 v5; // rdi
  int v6; // r13d
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r12
  __int64 v11; // rcx
  unsigned __int64 *v12; // rbx
  bool v13; // zf
  void *v14; // rax
  unsigned int v15; // r15d
  NTSTATUS v16; // eax
  __int64 *v17; // r12
  __int64 v18; // rdi
  void *v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // rdi
  __int64 v23; // rsi
  _QWORD *v24; // r8
  _QWORD *NextWorkQueueEntry; // rdi
  signed __int64 v26; // rax
  signed __int64 v27; // rdx
  unsigned __int64 v28; // rtt
  __int64 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 *v33; // rax
  __int64 *v34; // rdi
  unsigned int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // rax
  signed __int64 v38; // rax
  signed __int64 v39; // rdx
  unsigned __int64 v40; // rtt
  __int64 *v41; // rax
  __int64 *v42; // rdi
  signed __int64 v43; // rax
  signed __int64 v44; // rdx
  unsigned __int64 v45; // rtt
  _QWORD *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned int v49; // r8d
  unsigned int v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+48h] [rbp-B8h]
  __int64 v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  unsigned int v54; // [rsp+60h] [rbp-A0h]
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-98h] BYREF
  __int64 v56; // [rsp+70h] [rbp-90h]
  __int64 v57; // [rsp+78h] [rbp-88h]
  _QWORD *v58; // [rsp+80h] [rbp-80h]
  PVOID Object[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v60; // [rsp+98h] [rbp-68h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  __int64 v62; // [rsp+A8h] [rbp-58h]
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v64[64]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v65[64]; // [rsp+310h] [rbp+210h] BYREF

  if ( !StartContext )
  {
    return;
  }
  v1 = *((unsigned int *)StartContext + 9);
  v2 = StartContext[7];
  v3 = 0;
  v4 = StartContext[9];
  v5 = StartContext[8];
  v6 = 3;
  BugCheckParameter2 = 0LL;
  v7 = *((_DWORD *)StartContext + 10);
  P = StartContext;
  v50 = v7;
  *(_OWORD *)Object = 0LL;
  v54 = v1;
  v53 = v2;
  v51 = v4;
  v62 = v5;
  memset_0(v64, 0, sizeof(v64));
  memset_0(v65, 0, sizeof(v65));
  v8 = *(_QWORD *)(v4 + 272);
  v60 = 3 * v1;
  v9 = (unsigned int)v1;
  v57 = v1;
  v10 = v8 + 24 * v1;
  v11 = 404 * v1;
  v52 = v10;
  v12 = (unsigned __int64 *)(v5 + 1160);
  v56 = *(_QWORD *)(v4 + 280) + v11;
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v12 = (unsigned __int64 *)(v2 + 1224);
  }
  v13 = *(_DWORD *)(v4 + 4) == 1;
  v14 = (void *)(v2 + 1304);
  Object[0] = (PVOID)v10;
  if ( !v13 )
  {
    v14 = (void *)(v5 + 1176);
  }
  Object[1] = v14;
LABEL_7:
  if ( v3 < 0x3F && *(_QWORD *)(*(_QWORD *)(v4 + 256) + 16 * v9) != *(_QWORD *)(v4 + 256) + 16 * v9 )
  {
    v6 = 0;
LABEL_25:
    v20 = KeAbPreAcquire((__int64)v12, 0LL, 0LL);
    v22 = v20;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v12, (char *)v20, (__int64)v12);
    }
    if ( v22 )
    {
      *((_BYTE *)v22 + 10) = 1;
    }
    v23 = 16 * v57;
    while ( 1 )
    {
      v24 = (_QWORD *)(v23 + *(_QWORD *)(v4 + 256));
      if ( (_QWORD *)*v24 == v24 )
      {
        v2 = v53;
        goto LABEL_64;
      }
      if ( v3 >= 0x3F )
      {
        _m_prefetchw(v12);
        v38 = *v12;
        v39 = *v12 - 16;
        if ( (*v12 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v39 = 0LL;
        }
        if ( (v38 & 2) != 0
          || (v40 = *v12, v40 != _InterlockedCompareExchange64((volatile signed __int64 *)v12, v39, v38)) )
        {
          ExfReleasePushLock(v12);
        }
        KeAbPostRelease((ULONG_PTR)v12);
        v2 = v53;
        CcShouldSpinAsyncReadWorkerThread(v53, (_QWORD *)v4, &BugCheckParameter2, v54);
        v41 = KeAbPreAcquire((__int64)v12, 0LL, 0LL);
        v42 = v41;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v12, (char *)v41, (__int64)v12);
        }
        if ( v42 )
        {
          *((_BYTE *)v42 + 10) = 1;
        }
LABEL_64:
        _m_prefetchw(v12);
        v43 = *v12;
        v44 = *v12 - 16;
        if ( (*v12 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v44 = 0LL;
        }
        if ( (v43 & 2) != 0
          || (v45 = *v12, v45 != _InterlockedCompareExchange64((volatile signed __int64 *)v12, v44, v43)) )
        {
          ExfReleasePushLock(v12);
        }
        KeAbPostRelease((ULONG_PTR)v12);
        v46 = (_QWORD *)BugCheckParameter2;
        if ( BugCheckParameter2 )
        {
          *(_DWORD *)(v56 + 4LL * *(unsigned int *)(BugCheckParameter2 + 40)) = 0;
          *v46 = 0LL;
          ExQueueWorkItemToPartition(v46, 0, *(_DWORD *)(v4 + 24), *(_QWORD *)(v2 + 8));
          BugCheckParameter2 = 0LL;
        }
LABEL_20:
        v9 = v57;
        if ( v50 && !v3 )
        {
          return;
        }
        goto LABEL_7;
      }
      NextWorkQueueEntry = CcFindNextWorkQueueEntry(v21, v4, v24);
      _m_prefetchw(v12);
      v26 = *v12;
      v27 = *v12 - 16;
      if ( (*v12 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v27 = 0LL;
      }
      if ( (v26 & 2) != 0
        || (v28 = *v12, v28 != _InterlockedCompareExchange64((volatile signed __int64 *)v12, v27, v26)) )
      {
        ExfReleasePushLock(v12);
      }
      KeAbPostRelease((ULONG_PTR)v12);
      if ( !CcAsyncReadPrefetch((__int64)NextWorkQueueEntry) )
      {
        goto LABEL_55;
      }
      v29 = (__int64 *)NextWorkQueueEntry[6];
      v30 = *v29;
      if ( *v29 )
      {
        v31 = v56;
        v32 = v3++;
        v64[v32] = v30;
        v65[v32] = NextWorkQueueEntry;
        _InterlockedIncrement((volatile signed __int32 *)(v31 + 4LL * v50));
        v10 &= -(__int64)(v3 < 0x3F);
        v52 = v10;
        goto LABEL_39;
      }
      ExFreePoolWithTag(v29, 'sAcC');
      v47 = NextWorkQueueEntry[2];
      *((_DWORD *)NextWorkQueueEntry + 32) = 6;
      NextWorkQueueEntry[6] = 0LL;
      if ( *(_DWORD *)(v47 + 528) == 1 && *((_DWORD *)NextWorkQueueEntry + 10) <= 0x20000u )
      {
LABEL_55:
        CcCompleteAsyncRead((__int64)NextWorkQueueEntry);
        CcFreeWorkQueueEntry((_SLIST_ENTRY *)NextWorkQueueEntry);
      }
      else
      {
        CcPostWorkQueueAsyncRead((_SLIST_ENTRY *)NextWorkQueueEntry, 0LL);
      }
LABEL_39:
      v33 = KeAbPreAcquire((__int64)v12, 0LL, 0LL);
      v34 = v33;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v12, (char *)v33, (__int64)v12);
      }
      if ( v34 )
      {
        *((_BYTE *)v34 + 10) = 1;
      }
    }
  }
  if ( v3 )
  {
    v15 = MmWaitMultipleForCacheManagerPrefetch((__int64)v64, v3, v10);
    if ( v15 < v3 )
    {
      v6 = 1;
      _mm_lfence();
      v17 = &v65[v15];
      v18 = *v17;
      if ( *v17 )
      {
        v19 = *(void **)(v18 + 48);
        if ( v19 )
        {
          ExFreePoolWithTag(v19, 'sAcC');
          *(_DWORD *)(v18 + 128) = 6;
          *v17 = 0LL;
          *(_QWORD *)(v18 + 48) = 0LL;
          v64[v15] = 0LL;
          v58 = &v64[v15];
          if ( *(_DWORD *)(*(_QWORD *)(v18 + 16) + 528LL) == 1 && *(_DWORD *)(v18 + 40) <= 0x20000u )
          {
            CcCompleteAsyncRead(v18);
            CcFreeWorkQueueEntry((_SLIST_ENTRY *)v18);
          }
          else
          {
            CcPostWorkQueueAsyncRead((_SLIST_ENTRY *)v18, 0LL);
          }
          v35 = v3 - 1;
          v3 = v35;
          if ( v15 < v35 )
          {
            v48 = v15 + 1;
            v49 = v35 - v15;
            v15 = v3;
            qmemcpy(v17, &v65[v48], 8LL * v49);
            qmemcpy(v58, &v64[v48], 8LL * v49);
          }
          v36 = v56;
          v10 = v52;
          v2 = v53;
          v37 = v15;
          v4 = v51;
          v64[v37] = 0LL;
          v65[v37] = 0LL;
          _InterlockedDecrement((volatile signed __int32 *)(v36 + 4LL * v50));
          if ( !v52 )
          {
            v10 = *(_QWORD *)(v51 + 272) + 8 * v60;
            v52 = v10;
          }
          goto LABEL_20;
        }
      }
      v2 = v53;
      v10 = v52;
LABEL_19:
      v4 = v51;
      goto LABEL_20;
    }
    v6 = 0;
LABEL_47:
    v4 = v51;
    goto LABEL_25;
  }
  v16 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray);
  if ( v16 )
  {
    if ( v16 == STATUS_WAIT_1 )
    {
      v6 = 2;
    }
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
  {
    goto LABEL_47;
  }
  if ( v6 == 1 )
  {
    goto LABEL_19;
  }
  v52 = v10;
  if ( v6 != 2 )
  {
    goto LABEL_19;
  }
  if ( !v50 )
  {
    ExFreePoolWithTag(P, 'qWcC');
    CcDereferencePartitionAndPrivateVolumeCacheMap(v2, v62);
  }
}
