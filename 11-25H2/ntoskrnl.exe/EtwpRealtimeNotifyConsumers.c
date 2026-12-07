/*
 * XREFs of EtwpRealtimeNotifyConsumers
 * Callers:
 *     EtwpLogger
 * Callees:
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpGetMaxTrackingEventBufferSize
 *     EtwpInitializeProviderInfoBuffer
 *     EtwpRealtimeInjectEtwBuffer
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall EtwpRealtimeNotifyConsumers(__int64 a1)
{
  unsigned __int64 *v1; // rdi
  __int64 *v3; // rax
  __int64 *v4; // rsi
  unsigned int MaxTrackingEventBufferSize; // eax
  int v6; // ebp
  _DWORD *v7; // rsi
  unsigned int v8; // ebx
  _DWORD *Pool2; // rax
  __int64 i; // r14
  int v12; // r12d
  __int64 *j; // rax
  __int64 **v14; // rbx
  __int64 *k; // rax

  v1 = (unsigned __int64 *)(a1 + 688);
  v3 = KeAbPreAcquire(a1 + 688, 0LL, 0LL);
  v4 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, (char *)v3, (__int64)v1);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  MaxTrackingEventBufferSize = EtwpGetMaxTrackingEventBufferSize(a1);
  v6 = MaxTrackingEventBufferSize;
  if ( MaxTrackingEventBufferSize )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, MaxTrackingEventBufferSize, 'bwtE');
    v7 = Pool2;
    if ( Pool2 )
    {
      EtwpInitializeProviderInfoBuffer(a1, (__int64)Pool2, v6);
      for ( i = *(_QWORD *)(a1 + 328); i != a1 + 328; i = *(_QWORD *)i )
      {
        v12 = (*(_BYTE *)(i + 90) & 8) != 0 ? 4 : 1;
        EtwpAddDebugInfoEvents(a1, (__int64)v7, v6, 0LL, v12);
        if ( *(_QWORD *)(a1 + 1304) != a1 + 1304 && (*(_DWORD *)(a1 + 816) & 0x2000000) != 0 )
        {
          EtwpAddBinaryInfoEvents(a1, (__int64)v7, v6, v12);
        }
        *(_BYTE *)(i + 90) |= 8u;
        if ( v7[12] > 0x48u )
        {
          EtwpRealtimeInjectEtwBuffer((_DWORD *)a1, i, (__int64)v7);
          v7[12] = 72;
        }
      }
      for ( j = *(__int64 **)(a1 + 112); j && !*((_BYTE *)j + 40); j = (__int64 *)*j )
      {
        *((_BYTE *)j + 40) = 1;
      }
      v14 = (__int64 **)(a1 + 96);
      for ( k = *v14; k != (__int64 *)v14; k = (__int64 *)*k )
      {
        *((_BYTE *)k + 16) = 1;
      }
      v8 = 0;
    }
    else
    {
      v8 = -1073741801;
    }
  }
  else
  {
    v7 = 0LL;
    v8 = -2147483622;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return v8;
}
