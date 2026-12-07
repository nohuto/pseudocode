/*
 * XREFs of EtwpSendDbgId
 * Callers:
 *     EtwpProviderArrivalCallback
 *     EtwpSendTraceEvent
 *     EtwpUpdateTrace
 * Callees:
 *     EtwpAddDebugInfoEvents
 *     EtwpGetMaxTrackingEventBufferSize
 *     EtwpInitializeProviderInfoBuffer
 *     EtwpSendBufferToDebugger
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall EtwpSendDbgId(__int64 a1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  unsigned __int64 *v4; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rsi
  unsigned int MaxTrackingEventBufferSize; // eax
  int v8; // ebp
  __int128 *v9; // rsi
  __int128 *Pool2; // rax

  if ( (*(_DWORD *)(a1 + 824) & 0x800) != 0 )
  {
    _m_prefetchw((const void *)(a1 + 824));
    v2 = *(_DWORD *)(a1 + 824);
    do
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 824), v2 & 0xFFFFF7FF, v2);
    }
    while ( v3 != v2 );
    if ( (v2 & 0x800) != 0 )
    {
      v4 = (unsigned __int64 *)(a1 + 688);
      v5 = KeAbPreAcquire(a1 + 688, 0LL, 0LL);
      v6 = v5;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v4, (char *)v5, (__int64)v4);
      }
      if ( v6 )
      {
        *((_BYTE *)v6 + 10) = 1;
      }
      MaxTrackingEventBufferSize = EtwpGetMaxTrackingEventBufferSize(a1);
      v8 = MaxTrackingEventBufferSize;
      if ( MaxTrackingEventBufferSize )
      {
        Pool2 = (__int128 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, MaxTrackingEventBufferSize, 'bwtE');
        v9 = Pool2;
        if ( Pool2 )
        {
          EtwpInitializeProviderInfoBuffer(a1, (__int64)Pool2, v8);
          EtwpAddDebugInfoEvents(a1, (__int64)v9, v8, 0LL, 0);
        }
      }
      else
      {
        v9 = 0LL;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v4);
      }
      KeAbPostRelease((ULONG_PTR)v4);
      if ( v9 )
      {
        EtwpSendBufferToDebugger(v9);
        ExFreePoolWithTag(v9, 0);
      }
    }
  }
}
