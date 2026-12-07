/*
 * XREFs of ExpWnfNotifyNameSubscribers
 * Callers:
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteSubscription
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfSubscribeNameInstance
 *     NtDeleteWnfStateName
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfNotifyNameSubscribers
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 */

void __fastcall ExpWnfNotifyNameSubscribers(__int64 a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // r14d
  signed __int64 *v5; // r13
  char v6; // si
  int v8; // r12d
  unsigned int v9; // ebp
  int v10; // edi
  __int64 *v11; // rbx
  __int64 v12; // rbx
  __int64 *v13; // rax
  __int64 *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rsi
  int v17; // ebp
  __int64 *v18; // rax
  __int64 *v19; // rbx
  int v20; // edx
  int v21; // eax
  __int64 v22; // rax
  int v23; // esi
  _QWORD *v24; // rcx
  _QWORD *v25; // r8
  _KEVENT *v26; // rcx
  bool v27; // zf
  __int64 v28; // rax
  int v29; // [rsp+20h] [rbp-58h]

  v4 = 0;
  v5 = (signed __int64 *)(a1 + 112);
  v6 = a2;
  v29 = 0;
  v8 = 1;
  v9 = a4;
  v10 = 0;
  v11 = KeAbPreAcquire(a1 + 112, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0, v11, (__int64)v5);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = a1;
  v13 = (__int64 *)(a1 + 120);
  v14 = *(__int64 **)(a1 + 120);
  if ( v14 != v13 )
  {
    do
    {
      if ( v8 && (*((_BYTE *)v14 + 36) & 1) != 0 )
      {
        v8 = 0;
      }
      v15 = *(v14 - 3);
      if ( !v15 )
      {
        v10 = v29;
        goto LABEL_24;
      }
      v16 = *(_QWORD *)(v15 + 1512);
      v17 = 0;
      v18 = KeAbPreAcquire(v16 + 104, 0LL, 0LL);
      v19 = v18;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 104), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v16 + 104), (char *)v18, v16 + 104);
      }
      if ( v19 )
      {
        *((_BYTE *)v19 + 10) = 1;
      }
      v20 = *((_DWORD *)v14 + 9) & a2;
      if ( (*((_BYTE *)v14 + 36) & (unsigned __int8)a2 & 8) != 0 )
      {
        v28 = *(v14 - 2);
        if ( v28 )
        {
          if ( *(_DWORD *)(v28 + 164) )
          {
            v20 &= ~8u;
          }
        }
      }
      if ( !v20 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v16 + 104));
        }
        KeAbPostRelease(v16 + 104);
        goto LABEL_22;
      }
      v21 = *((_DWORD *)v14 + 14);
      if ( v21 != 1 )
      {
        if ( !v21 )
        {
          v24 = *(_QWORD **)(v16 + 120);
          v25 = v14 + 5;
          if ( *v24 != v16 + 112 )
          {
            __fastfail(3u);
          }
          *v25 = v16 + 112;
          v14[6] = (__int64)v24;
          *v24 = v25;
          *(_QWORD *)(v16 + 120) = v25;
LABEL_51:
          v17 = 1;
          *((_DWORD *)v14 + 14) = 1;
          goto LABEL_17;
        }
        if ( v21 == 3 )
        {
          goto LABEL_51;
        }
      }
LABEL_17:
      if ( ((*((_BYTE *)v14 + 60) | *((_BYTE *)v14 + 64)) & 1) == 0 && (v20 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(v14 - 2) + 164));
        v20 &= ~8u;
      }
      *((_DWORD *)v14 + 15) = *((_DWORD *)v14 + 9) & (*((_DWORD *)v14 + 15) | v20);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v16 + 104));
      }
      KeAbPostRelease(v16 + 104);
      v22 = *(v14 - 3);
      if ( v17 )
      {
        if ( (PEPROCESS)v22 == PsInitialSystemProcess )
        {
          v10 = 1;
          v29 = 1;
          goto LABEL_23;
        }
        v26 = *(_KEVENT **)(*(_QWORD *)(v22 + 1512) + 128LL);
        if ( v26 )
        {
          KeSetEvent(v26, 1, 0);
        }
      }
LABEL_22:
      v10 = v29;
LABEL_23:
      v12 = a1;
      v6 = a2;
      v9 = a4;
LABEL_24:
      v14 = (__int64 *)*v14;
    }
    while ( v14 != (__int64 *)(v12 + 120) );
  }
  if ( _InterlockedCompareExchange64(v5, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  if ( v8 )
  {
    v27 = (v6 & 1) == 0;
    v23 = a3;
    if ( !v27 )
    {
      if ( !v10 && a3 )
      {
        v4 = 1;
      }
      ExpWnfNotifyNameSubscribers(v12, 8LL, v4, v9);
    }
  }
  else
  {
    v23 = a3;
  }
  if ( v10 && v23 )
  {
    if ( v9 )
    {
      ExpWnfDispatchKernelSubscription();
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(ExpWnfDispatcher + 40), 2u);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(ExpWnfDispatcher + 40), 3, 2) == 2 )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(ExpWnfDispatcher + 8), DelayedWorkQueue);
      }
    }
  }
}
