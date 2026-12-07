/*
 * XREFs of ExpWnfInsertSubscriptionInPendingQueue
 * Callers:
 *     ExpWnfNotifySubscription
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpWnfInsertSubscriptionInPendingQueue(__int64 a1, int a2)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  __int64 v6; // r15
  volatile signed __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 *v9; // r14
  int v10; // ebp
  int v11; // eax
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rax

  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0;
  if ( !v2 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(v2 + 1512);
  v7 = (volatile signed __int64 *)(v6 + 104);
  v8 = KeAbPreAcquire(v6 + 104, 0LL, 0LL);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 104), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 104), (char *)v8, v6 + 104);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  v10 = *(_DWORD *)(a1 + 100) & a2;
  if ( (v10 & 8) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 48);
    if ( v15 )
    {
      if ( *(_DWORD *)(v15 + 164) )
      {
        v10 &= ~8u;
      }
    }
  }
  if ( !v10 )
  {
    if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 104));
    }
    KeAbPostRelease(v6 + 104);
    return 0LL;
  }
  v11 = *(_DWORD *)(a1 + 120);
  if ( !v11 )
  {
    v13 = *(_QWORD **)(v6 + 120);
    v14 = (_QWORD *)(a1 + 104);
    if ( *v13 != v6 + 112 )
    {
      __fastfail(3u);
    }
    *v14 = v6 + 112;
    *(_QWORD *)(a1 + 112) = v13;
    *v13 = v14;
    *(_QWORD *)(v6 + 120) = v14;
    goto LABEL_22;
  }
  if ( v11 == 3 )
  {
LABEL_22:
    v3 = 1;
    *(_DWORD *)(a1 + 120) = 1;
  }
  if ( ((*(_BYTE *)(a1 + 124) | *(_BYTE *)(a1 + 128)) & 1) == 0 && (v10 & 1) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 48) + 164LL), 1u);
    v10 &= ~8u;
  }
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 100) & (*(_DWORD *)(a1 + 124) | v10);
  if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 104));
  }
  KeAbPostRelease(v6 + 104);
  return v3;
}
