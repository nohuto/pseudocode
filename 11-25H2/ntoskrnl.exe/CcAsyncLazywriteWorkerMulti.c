/*
 * XREFs of CcAsyncLazywriteWorkerMulti
 * Callers:
 *     CcAsyncLazywriteWorkerThread
 * Callees:
 *     __security_check_cookie
 *     CcFindNextWBWorkQueueEntry
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     CcFreeWorkQueueEntry
 *     CcQueueAsyncLazywriteCompletion
 *     CcRepostToSynchronousLazywriter
 *     CcWriteBehindAsyncFlushOneRange
 *     CcWriteBehindAsyncPreProcess
 *     DbgPrintEx
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     memset_0
 */

void __fastcall CcAsyncLazywriteWorkerMulti(__int64 a1)
{
  int v1; // r15d
  __int64 v2; // r14
  __int64 v3; // r12
  int v4; // edi
  _DWORD *v5; // rbx
  int CycleTime; // r9d
  unsigned int CurrentRunTime; // eax
  unsigned int v8; // edx
  ULONG v9; // esi
  char v10; // cl
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r8
  KSPIN_LOCK *v14; // r14
  __int64 v15; // rcx
  unsigned int v16; // r13d
  _SLIST_ENTRY *NextWBWorkQueueEntry; // rbx
  int v18; // eax
  char v19; // r8
  __int64 Next; // r15
  char v21; // al
  char v22; // dl
  __int64 v23; // rcx
  volatile signed __int32 *v24; // rax
  __int64 v25; // r14
  __int64 v26; // r13
  __int64 v27; // r15
  char v28; // al
  BOOLEAN Alertable[4]; // [rsp+28h] [rbp-D8h]
  unsigned int v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v33; // [rsp+80h] [rbp-80h]
  PVOID Object[3]; // [rsp+88h] [rbp-78h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v37[64]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v38[64]; // [rsp+300h] [rbp+200h] BYREF
  struct _KWAIT_BLOCK v39; // [rsp+500h] [rbp+400h] BYREF

  if ( !a1 )
  {
    return;
  }
  v1 = *(_DWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 72);
  v4 = 3;
  v31 = v2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)Object = 0LL;
  if ( v1 )
  {
    return;
  }
  v5 = *(_DWORD **)(a1 + 64);
  CycleTime = KeGetCurrentThread()[1].CycleTime;
  *(_DWORD *)Alertable = v5[6];
  CurrentRunTime = KeGetCurrentThread()[1].CurrentRunTime;
  v33 = v5;
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcAsyncLazywriteWorkerMulti(vid-%02x): Starting worker thread(tid-%x, %p)\n",
    CycleTime,
    CurrentRunTime,
    *(_DWORD *)Alertable,
    0,
    KeGetCurrentThread());
  memset_0(v37, 0, sizeof(v37));
  memset_0(v38, 0, sizeof(v38));
  v8 = v5[402];
  Object[1] = v5 + 294;
  Object[0] = (PVOID)(v3 + 328);
  v37[0] = (PVOID)(v3 + 328);
  if ( v8 >= 0x40 )
  {
    v8 = 63;
  }
  v9 = 1;
  v30 = v8;
  while ( 1 )
  {
    v10 = *(_BYTE *)(v3 + 196);
    if ( v10 )
    {
      if ( v9 == 1 )
      {
        break;
      }
    }
    if ( v9 - 1 < v8 && *(_QWORD *)(v3 + 312) != v3 + 312 && !v10 )
    {
      break;
    }
    if ( v9 == 1 )
    {
      v11 = KeWaitForMultipleObjects(
              2u,
              Object,
              WaitAny,
              WrFreePage,
              0,
              0,
              &CcAsyncWriteBehindWaitTimeout,
              &WaitBlockArray);
      v12 = v11;
      if ( v11 == STATUS_TIMEOUT )
      {
        v4 = 3;
      }
      else if ( v11 )
      {
        if ( v11 == STATUS_WAIT_1 )
        {
          v4 = 2;
        }
      }
      else
      {
        v4 = 0;
      }
      if ( !v4 )
      {
        goto LABEL_29;
      }
      if ( v4 != 1 )
      {
        if ( v4 != 2 )
        {
          goto LABEL_49;
        }
        goto LABEL_23;
      }
    }
    else
    {
      v12 = KeWaitForMultipleObjects(v9, v37, WaitAny, WrFreePage, 0, 0, 0LL, &v39);
      if ( !v12 )
      {
        break;
      }
      v4 = 1;
    }
    v8 = v30;
    if ( v12 < v9 )
    {
      _mm_lfence();
      v25 = v12;
      v26 = v38[v25];
      if ( v26 )
      {
        v27 = *(_QWORD *)(v26 + 16);
        if ( v27 )
        {
          if ( !CcFlushCachePostProcessOneRange(*(_QWORD *)(v26 + 16))
            || (v28 = CcWriteBehindAsyncFlushOneRange(v27), v1 = 0, v8 = v30, !v28) )
          {
            v37[v12] = 0LL;
            v38[v12] = 0LL;
            CcQueueAsyncLazywriteCompletion(v26, 1, 1);
            while ( v12 < v9 - 1 )
            {
              v37[v25++] = v37[++v12];
              v37[v25 + 63] = (PVOID)v38[v12];
            }
            v1 = 0;
            --v9;
            v8 = v30;
            v37[v12] = 0LL;
            v38[v12] = 0LL;
            _InterlockedDecrement(*(volatile signed __int32 **)(v3 + 352));
          }
        }
        else
        {
          v1 = 0;
        }
      }
LABEL_7:
      v2 = v31;
    }
  }
  v4 = 0;
LABEL_29:
  v14 = (KSPIN_LOCK *)(v2 + 832);
  KeAcquireInStackQueuedSpinLock(v14, &LockHandle);
  v16 = v9 - 1;
  while ( *(_QWORD *)(v3 + 312) != v3 + 312 && v16 < v30 )
  {
    NextWBWorkQueueEntry = (_SLIST_ENTRY *)CcFindNextWBWorkQueueEntry(v15, v3, (_QWORD *)(v3 + 312), v16);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !NextWBWorkQueueEntry )
    {
      KeAcquireInStackQueuedSpinLock(v14, &LockHandle);
      break;
    }
    if ( LODWORD(NextWBWorkQueueEntry[8].Next) == 4 )
    {
      KeSetEvent((PRKEVENT)NextWBWorkQueueEntry[1].Next, 0, 0);
      CcFreeWorkQueueEntry(NextWBWorkQueueEntry);
      KeAcquireInStackQueuedSpinLock(v14, &LockHandle);
      *(_BYTE *)(v3 + 196) = 0;
    }
    else
    {
      v18 = CcWriteBehindAsyncPreProcess(
              (__int64)NextWBWorkQueueEntry,
              (__int64)(&NextWBWorkQueueEntry[3].Next + 1),
              (__int64)&NextWBWorkQueueEntry[2]);
      if ( v18 == 1 )
      {
        v19 = 0;
LABEL_41:
        v22 = 0;
        goto LABEL_45;
      }
      if ( v18 == 2 )
      {
        CcRepostToSynchronousLazywriter((__int64)NextWBWorkQueueEntry);
        goto LABEL_46;
      }
      Next = (__int64)NextWBWorkQueueEntry[1].Next;
      v21 = CcFlushCachePreProcess(Next);
      *(_QWORD *)(Next + 96) = 0LL;
      if ( !v21 )
      {
        v19 = 1;
        goto LABEL_41;
      }
      if ( CcWriteBehindAsyncFlushOneRange(Next) )
      {
        v23 = v9++;
        ++v16;
        v37[v23] = *(PVOID *)(Next + 72);
        v24 = *(volatile signed __int32 **)(v3 + 352);
        v38[v23] = NextWBWorkQueueEntry;
        _InterlockedIncrement(v24);
        goto LABEL_46;
      }
      v19 = 1;
      v22 = 1;
LABEL_45:
      CcQueueAsyncLazywriteCompletion((__int64)NextWBWorkQueueEntry, v22, v19);
LABEL_46:
      KeAcquireInStackQueuedSpinLock(v14, &LockHandle);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v1 = 0;
LABEL_49:
  if ( v4 != 3 )
  {
    v8 = v30;
    goto LABEL_7;
  }
LABEL_23:
  v13 = "ExitEvent";
  if ( v4 != 2 )
  {
    v13 = "Inactivity";
  }
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcAsyncLazywriteWorkerMulti(vid-%02x): Exiting worker thread (tid-%x, %p) due to %s.\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    v33[6],
    v1,
    KeGetCurrentThread(),
    v13);
}
