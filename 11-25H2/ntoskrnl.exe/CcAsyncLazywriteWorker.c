/*
 * XREFs of CcAsyncLazywriteWorker
 * Callers:
 *     CcAsyncLazywriteWorkerThread
 * Callees:
 *     CcDebugExceptionFilter
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcPerfLogWorkItemComplete
 *     CcPerfLogWorkItemDequeue
 *     CcPerfLogWorkItemEnqueue
 *     CcReEngageWorkerThreads
 *     CcRepostToSynchronousLazywriter
 *     CcWriteBehindAsync
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 */

void __fastcall CcAsyncLazywriteWorker(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rdi
  __int64 v3; // r13
  __int64 v4; // r14
  char v5; // r15
  __int64 v6; // rcx
  _DWORD *v7; // rax
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  unsigned int v11; // edi
  int v12; // eax
  _QWORD *v13; // rax
  char v14; // [rsp+30h] [rbp-B8h]
  _QWORD *P; // [rsp+38h] [rbp-B0h]
  _DWORD v16[2]; // [rsp+48h] [rbp-A0h] BYREF
  _QWORD *v17; // [rsp+50h] [rbp-98h]
  __int64 v18; // [rsp+58h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-88h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp-70h]
  struct _KTHREAD *v21; // [rsp+80h] [rbp-68h]
  __int128 v22; // [rsp+90h] [rbp-58h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-48h]

  v1 = 0LL;
  v2 = 0LL;
  v14 = 0;
  v16[1] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v22 = 0LL;
  v23 = 0LL;
  v16[0] = 0;
  v17 = 0LL;
  if ( *(_DWORD *)(a1 + 32) != 7 )
  {
    KeBugCheckEx(0x34u, 0x239uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 72);
LABEL_3:
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 832), &LockHandle);
  if ( v14 )
  {
    *(_BYTE *)(v4 + 196) = 0;
    v14 = 0;
    CcReEngageWorkerThreads(v3, v4, *(_DWORD *)(v4 + 180), *(_DWORD *)(v4 + 184));
  }
  if ( v17 == (_QWORD *)35422 )
  {
    if ( *((_DWORD *)v2 + 32) == 7 )
    {
      *(_QWORD *)(v2[3] + 504LL) = v2;
    }
    v13 = (_QWORD *)v1[1];
    if ( (_QWORD *)*v13 != v1 )
    {
      __fastfail(3u);
    }
    *v2 = v1;
    v2[1] = v13;
    *v13 = v2;
    v1[1] = v2;
    v17 = 0LL;
  }
  while ( !v5 )
  {
    v5 = 1;
    v1 = (_QWORD *)(v4 + 312);
    if ( (_QWORD *)*v1 == v1 )
    {
      break;
    }
    v6 = *(_QWORD *)(v4 + 16);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v7 = (_DWORD *)(v6 + 808);
      v8 = (_DWORD *)(v6 + 776);
    }
    else
    {
      v7 = (_DWORD *)(v3 + 872);
      v8 = (_DWORD *)(v3 + 840);
    }
    v9 = v4 + 104;
    if ( v1 == (_QWORD *)(v4 + 104) )
    {
      goto LABEL_31;
    }
    if ( !*v7 || (unsigned int)(*(_DWORD *)(v4 + 192) + 1) < *v8 || *(_DWORD *)(v4 + 152) )
    {
      if ( v1 == (_QWORD *)v9 )
      {
LABEL_31:
        if ( (unsigned int)(*(_DWORD *)(v4 + 188) + 1) <= *(_DWORD *)(v3 + 1288) )
        {
          goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        P = CcFindNextWorkQueueEntry(v9, v4, (_QWORD *)(v4 + 312));
        if ( P )
        {
          v18 = v4 + 188;
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 188));
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( (xmmword_140FC7B50 & 0x20000) != 0 )
          {
            CcPerfLogWorkItemDequeue((__int64)P);
          }
          v10 = *((_DWORD *)P + 32);
          if ( v10 == 4 )
          {
            KeSetEvent((PRKEVENT)P[2], 0, 0);
            v14 = 1;
          }
          else if ( v10 == 7 )
          {
            CurrentThread = KeGetCurrentThread();
            *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
            v11 = 0;
            do
            {
              v17 = P;
              v12 = CcWriteBehindAsync((__int64)P, v16, &v22);
              if ( v11 >= 0xA )
              {
                break;
              }
              ++v11;
            }
            while ( v17 == (_QWORD *)35422 );
            if ( v12 == 2 )
            {
              CcRepostToSynchronousLazywriter((__int64)P);
              P = 0LL;
            }
            v21 = KeGetCurrentThread();
            *((_DWORD *)&v21[1].SwapListEntry + 3) &= ~2u;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 188));
          v2 = P;
          if ( P )
          {
            if ( v17 == (_QWORD *)35422 )
            {
              if ( (xmmword_140FC7B50 & 0x20000) != 0 )
              {
                CcPerfLogWorkItemEnqueue((__int64)v1, (__int64)P, 1, 0);
              }
            }
            else
            {
              if ( (xmmword_140FC7B50 & 0x20000) != 0 )
              {
                CcPerfLogWorkItemComplete((__int64)P);
              }
              CcFreeWorkQueueEntry((_SLIST_ENTRY *)P);
            }
          }
          goto LABEL_3;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
