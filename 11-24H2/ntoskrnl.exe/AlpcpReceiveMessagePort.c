/*
 * XREFs of AlpcpReceiveMessagePort
 * Callers:
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 * Callees:
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpLogReceiveMessage
 *     AlpcpLogUnwait
 *     AlpcpLogWaitForNewMessage
 *     AlpcpQueryHeadCanceledQueue
 *     AlpcpQueryHeadLargeQueue
 *     AlpcpQueryHeadMainQueue
 *     AlpcpReferenceBlob
 *     AlpcpRemoveMessagePort
 *     AlpcpSignalAndWait
 *     AlpcpTryLockForCachedReferenceBlob
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 */

__int64 __fastcall AlpcpReceiveMessagePort(__int64 *a1, unsigned __int8 a2, LARGE_INTEGER *a3, ULONG_PTR *a4, LONG a5)
{
  struct _KTHREAD *CurrentThread; // r12
  __int64 v6; // r13
  __int64 v7; // rdi
  volatile signed __int64 *v8; // r14
  __int64 *v9; // rsi
  int i; // r15d
  int v11; // eax
  volatile signed __int64 *v12; // rsi
  __int64 *v13; // rax
  __int64 *v14; // rbp
  _QWORD *HeadLargeQueue; // rbp
  ULONG_PTR HeadCanceledQueue; // rax
  ULONG_PTR v17; // rbp
  __int64 v18; // rax
  unsigned int v19; // edi
  volatile signed __int64 *v21; // rbp
  __int64 *v22; // rax
  __int64 *v23; // rsi
  struct _LIST_ENTRY *v24; // rcx
  LIST_ENTRY *p_WaitListHead; // r15
  __int64 *v26; // rax
  __int64 *v27; // rsi
  void *v28; // rbp
  int v29; // esi
  unsigned int v30; // esi
  struct _KTHREAD *v31; // rax
  void **p_KernelStack; // r12
  int v33; // esi
  struct _KTHREAD *v34; // rax
  char *v35; // rsi
  __int64 *v36; // rax
  __int64 *v37; // rdi
  struct _LIST_ENTRY *Flink; // rax
  NTSTATUS v39; // eax
  struct _KTHREAD *v40; // rcx
  struct _LIST_ENTRY *Blink; // rcx
  __int64 *v42; // r15
  __int64 *v43; // rax
  __int64 *v44; // r13
  _QWORD *v45; // rdx
  _QWORD *v46; // rcx
  unsigned int v47; // edx
  int v48; // ecx
  struct _KTHREAD *v49; // [rsp+30h] [rbp-58h]

  CurrentThread = KeGetCurrentThread();
  v6 = (__int64)a1;
  v7 = *a1;
  v49 = CurrentThread;
  v8 = (volatile signed __int64 *)(*a1 + 352);
LABEL_2:
  while ( 2 )
  {
    v9 = KeAbPreAcquire(v7 + 352, 0LL, 0LL);
    if ( _InterlockedCompareExchange64(v8, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)(v7 + 352), 0, v9, v7 + 352);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    for ( i = 0; ; i = 1 )
    {
      while ( 1 )
      {
        v11 = *(_DWORD *)(v7 + 416);
        if ( (v11 & 0x40) != 0 )
        {
          v19 = -1073740032;
          goto LABEL_21;
        }
        if ( (v11 & 0x10) != 0 )
        {
          v19 = -1073741759;
          goto LABEL_21;
        }
        v12 = (volatile signed __int64 *)(v7 + 136);
        v13 = KeAbPreAcquire(v7 + 136, 0LL, 0LL);
        v14 = v13;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 136), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 136), (char *)v13, v7 + 136);
        }
        if ( v14 )
        {
          *((_BYTE *)v14 + 10) = 1;
        }
        HeadLargeQueue = AlpcpQueryHeadLargeQueue(v7);
        if ( !HeadLargeQueue )
        {
          HeadLargeQueue = AlpcpQueryHeadMainQueue(v7);
          if ( !HeadLargeQueue )
          {
            break;
          }
        }
        if ( AlpcpTryLockForCachedReferenceBlob((ULONG_PTR)HeadLargeQueue) )
        {
          goto LABEL_162;
        }
        if ( !HeadLargeQueue[12] )
        {
          AlpcpReferenceBlob((ULONG_PTR)HeadLargeQueue);
          if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 136));
          }
          KeAbPostRelease(v7 + 136);
          if ( i )
          {
            if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 352));
            }
          }
          else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
          }
          KeAbPostRelease(v7 + 352);
          AlpcpLockForCachedReferenceBlob((ULONG_PTR)HeadLargeQueue);
          --*((_WORD *)HeadLargeQueue - 15);
          v42 = KeAbPreAcquire(v7 + 352, 0LL, 0LL);
          if ( _InterlockedCompareExchange64(v8, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((signed __int64 *)(v7 + 352), 0, v42, v7 + 352);
          }
          if ( v42 )
          {
            *((_BYTE *)v42 + 10) = 1;
          }
          i = 0;
          if ( (*(_DWORD *)(v7 + 416) & 0x50) != 0 )
          {
            if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
            }
            KeAbPostRelease(v7 + 352);
            AlpcpUnlockMessage((ULONG_PTR)HeadLargeQueue);
          }
          else
          {
            v43 = KeAbPreAcquire(v7 + 136, 0LL, 0LL);
            v44 = v43;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 136), (char *)v43, v7 + 136);
            }
            if ( v44 )
            {
              *((_BYTE *)v44 + 10) = 1;
            }
            v45 = *(_QWORD **)(v7 + 160);
            if ( v45 == (_QWORD *)(v7 + 160) || !v45 )
            {
              v46 = *(_QWORD **)(v7 + 144);
              if ( v46 == (_QWORD *)(v7 + 144) )
              {
                v46 = 0LL;
              }
              if ( HeadLargeQueue == v46 )
              {
LABEL_162:
                AlpcpRemoveMessagePort(v7, (__int64)HeadLargeQueue);
                if ( (HeadLargeQueue[5] & 0x200) == 0 )
                {
                  goto LABEL_169;
                }
                v47 = (HeadLargeQueue[17] != 0LL ? 0x80000000 : 0) | 0x40000000;
                if ( !HeadLargeQueue[18] )
                {
                  v47 = HeadLargeQueue[17] != 0LL ? 0x80000000 : 0;
                }
                v48 = v47 | 0x10000000;
                if ( !HeadLargeQueue[19] )
                {
                  v48 = v47;
                }
                if ( (v48 & a5) != 0 )
                {
LABEL_169:
                  *((_WORD *)HeadLargeQueue + 122) |= 0x2000u;
                  AlpcpInsertMessagePendingQueue(v7, (__int64)HeadLargeQueue);
                }
                else
                {
                  *((_WORD *)HeadLargeQueue + 122) &= ~0x2000u;
                  --*((_WORD *)HeadLargeQueue - 15);
                }
                if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 136));
                }
                KeAbPostRelease(v7 + 136);
                if ( i )
                {
                  if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 352));
                  }
                }
                else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
                }
                KeAbPostRelease(v7 + 352);
                goto LABEL_69;
              }
              if ( v45 == (_QWORD *)(v7 + 160) )
              {
                v45 = 0LL;
              }
            }
            if ( HeadLargeQueue == v45 )
            {
              goto LABEL_162;
            }
            if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 136));
            }
            KeAbPostRelease(v7 + 136);
            if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
            }
            KeAbPostRelease(v7 + 352);
            AlpcpUnlockMessage((ULONG_PTR)HeadLargeQueue);
            v6 = (__int64)a1;
          }
          goto LABEL_2;
        }
        if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 136));
        }
        KeAbPostRelease(v7 + 136);
        if ( i )
        {
          if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 352));
          }
        }
        else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
        }
        KeAbPostRelease(v7 + 352);
        v35 = (char *)KeAbPreAcquire(v7 + 352, 0LL, 0LL);
        if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
        {
LABEL_80:
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 352), v35, v7 + 352);
        }
LABEL_81:
        if ( v35 )
        {
          v35[10] = 1;
        }
        i = 1;
      }
      HeadCanceledQueue = AlpcpQueryHeadCanceledQueue(v7);
      v17 = HeadCanceledQueue;
      if ( HeadCanceledQueue )
      {
        if ( AlpcpTryLockForCachedReferenceBlob(HeadCanceledQueue) )
        {
          *(_DWORD *)(v17 + 40) &= ~0x20000u;
          **(_QWORD **)(v17 + 88) = *(_QWORD *)(v17 + 80);
          *(_QWORD *)(*(_QWORD *)(v17 + 80) + 8LL) = *(_QWORD *)(v17 + 88);
          --*(_DWORD *)(v7 + 464);
          if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 136));
          }
          KeAbPostRelease(v7 + 136);
          if ( i )
          {
            if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 352));
            }
          }
          else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
          }
          KeAbPostRelease(v7 + 352);
          --*(_WORD *)(v17 - 30);
          *a4 = v17;
          return 0LL;
        }
        if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 136));
        }
        KeAbPostRelease(v7 + 136);
        if ( i )
        {
          if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 352));
          }
        }
        else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
        }
        KeAbPostRelease(v7 + 352);
        v35 = (char *)KeAbPreAcquire(v7 + 352, 0LL, 0LL);
        if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
        {
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      v18 = *(_QWORD *)(v7 + 360);
      if ( v18 && (*(_QWORD *)(*(_QWORD *)(v18 + 80) + 64LL) & 0xFFFFFFLL) != 0xFFFFFF )
      {
        if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 136));
        }
        KeAbPostRelease(v7 + 136);
        v19 = 1073741872;
LABEL_21:
        if ( i )
        {
          if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v8);
            KeAbPostRelease((ULONG_PTR)v8);
            return v19;
          }
        }
        else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)v8);
        }
        KeAbPostRelease((ULONG_PTR)v8);
        return v19;
      }
      if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 136));
      }
      KeAbPostRelease(v7 + 136);
      if ( *(_QWORD *)(v7 + 32) )
      {
        goto LABEL_30;
      }
      if ( (*(_DWORD *)(v7 + 416) & 0x200) != 0 )
      {
        if ( (*(_DWORD *)(v7 + 256) & 0x1000) == 0 )
        {
LABEL_30:
          v19 = -1073741823;
          goto LABEL_21;
        }
        if ( i )
        {
          if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 352));
          }
        }
        else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
        }
        KeAbPostRelease(v7 + 352);
        if ( AlpcpLogEnabled )
        {
          AlpcpLogWaitForNewMessage(v7);
        }
        v28 = *(void **)(v7 + 248);
        if ( _bittestandreset((signed __int32 *)(v6 + 48), 2u) )
        {
          v30 = AlpcpSignalAndWait(v6, v28, WrLpcReceive, a2, a3, 0);
        }
        else
        {
          v29 = *(_DWORD *)(v6 + 48);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v30 = KeWaitForSingleObject(v28, WrLpcReceive, a2, (v29 & 0x200000) != 0, a3);
          v31 = KeGetCurrentThread();
          --v31->KernelApcDisable;
          if ( AlpcpLogEnabled )
          {
            AlpcpLogUnwait(v30);
          }
        }
        if ( v30 )
        {
          return v30;
        }
        goto LABEL_2;
      }
      if ( *(_QWORD *)(v7 + 368) )
      {
        v19 = 258;
        goto LABEL_21;
      }
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x20) != 0 )
      {
        goto LABEL_30;
      }
      if ( i )
      {
        break;
      }
      if ( _InterlockedCompareExchange64(v8, 1LL, 17LL) != 17 )
      {
        if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v7 + 352));
        }
        KeAbPostRelease(v7 + 352);
        v26 = KeAbPreAcquire(v7 + 352, 0LL, 0LL);
        v27 = v26;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 352), (char *)v26, v7 + 352);
        }
        if ( v27 )
        {
          *((_BYTE *)v27 + 10) = 1;
        }
      }
    }
    v21 = (volatile signed __int64 *)(v7 + 224);
    CurrentThread[1].Timer.Header.LockNV = a5;
    v22 = KeAbPreAcquire(v7 + 224, 0LL, 0LL);
    v23 = v22;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 224), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 224), (char *)v22, v7 + 224);
    }
    if ( v23 )
    {
      *((_BYTE *)v23 + 10) = 1;
    }
    v24 = *(struct _LIST_ENTRY **)(v7 + 240);
    p_WaitListHead = &CurrentThread[1].Timer.Header.WaitListHead;
    if ( v24->Flink != (struct _LIST_ENTRY *)(v7 + 232) )
    {
      goto LABEL_39;
    }
    p_WaitListHead->Flink = (struct _LIST_ENTRY *)(v7 + 232);
    CurrentThread[1].Timer.Header.WaitListHead.Blink = v24;
    v24->Flink = p_WaitListHead;
    *(_QWORD *)(v7 + 240) = p_WaitListHead;
    if ( (_InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 224));
    }
    KeAbPostRelease(v7 + 224);
    if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 352));
    }
    KeAbPostRelease(v7 + 352);
    if ( AlpcpLogEnabled )
    {
      AlpcpLogWaitForNewMessage(v7);
    }
    p_KernelStack = &CurrentThread[1].KernelStack;
    if ( _bittestandreset((signed __int32 *)(v6 + 48), 2u) )
    {
      v30 = AlpcpSignalAndWait(v6, p_KernelStack, WrLpcReceive, a2, a3, 0);
    }
    else
    {
      v33 = *(_DWORD *)(v6 + 48);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v30 = KeWaitForSingleObject(p_KernelStack, WrLpcReceive, a2, (v33 & 0x200000) != 0, a3);
      v34 = KeGetCurrentThread();
      --v34->KernelApcDisable;
      if ( AlpcpLogEnabled )
      {
        AlpcpLogUnwait(v30);
      }
    }
    if ( v30 )
    {
      v36 = KeAbPreAcquire(v7 + 224, 0LL, 0LL);
      v37 = v36;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v21, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v21, (char *)v36, (__int64)v21);
      }
      if ( v37 )
      {
        *((_BYTE *)v37 + 10) = 1;
      }
      Flink = p_WaitListHead->Flink;
      if ( p_WaitListHead->Flink )
      {
        *(_QWORD *)&v49[1].Timer.Header.Lock = 0LL;
        if ( Flink->Blink == p_WaitListHead )
        {
          Blink = p_WaitListHead->Blink;
          if ( Blink->Flink == p_WaitListHead )
          {
            Blink->Flink = Flink;
            Flink->Blink = Blink;
            p_WaitListHead->Flink = 0LL;
            if ( (_InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v21);
            }
            KeAbPostRelease((ULONG_PTR)v21);
            return v30;
          }
        }
LABEL_39:
        __fastfail(3u);
      }
      if ( (_InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v21);
      }
      KeAbPostRelease((ULONG_PTR)v21);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v39 = KeWaitForSingleObject(p_KernelStack, WrLpcReceive, 0, 0, 0LL);
      v40 = KeGetCurrentThread();
      --v40->KernelApcDisable;
      if ( AlpcpLogEnabled )
      {
        AlpcpLogUnwait(v39);
      }
      HeadLargeQueue = *(_QWORD **)&v49[1].Timer.Header.Lock;
      *(_QWORD *)&v49[1].Timer.Header.Lock = 0LL;
      if ( !HeadLargeQueue )
      {
        return v30;
      }
    }
    else
    {
      CurrentThread = v49;
      HeadLargeQueue = *(_QWORD **)&v49[1].Timer.Header.Lock;
      *(_QWORD *)&v49[1].Timer.Header.Lock = 0LL;
      if ( !HeadLargeQueue )
      {
        continue;
      }
    }
    break;
  }
  AlpcpLockForCachedReferenceBlob((ULONG_PTR)HeadLargeQueue);
  --*((_WORD *)HeadLargeQueue - 15);
  *((_DWORD *)HeadLargeQueue + 10) &= ~0x2000u;
LABEL_69:
  if ( AlpcpLogEnabled )
  {
    AlpcpLogReceiveMessage((__int64)HeadLargeQueue);
  }
  *a4 = (ULONG_PTR)HeadLargeQueue;
  return 0LL;
}
