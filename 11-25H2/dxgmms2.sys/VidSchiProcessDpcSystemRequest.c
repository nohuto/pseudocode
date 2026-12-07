/*
 * XREFs of VidSchiProcessDpcSystemRequest
 * Callers:
 *     VidSchiProcessDpcDmaPacket
 * Callees:
 *     ?VidSchiStartExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K@Z
 *     ?VidSchiStopExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K1@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiDecrementContextReference
 *     VidSchiProfilePerformanceTick
 *     VidSchiSignalRegisteredEvent
 *     VidSchiUpdateContextStatus
 */

ULONG64 __fastcall VidSchiProcessDpcSystemRequest(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 v4; // r12
  __int64 v5; // rsi
  LARGE_INTEGER v6; // rax
  __int64 v7; // r15
  __int64 QuadPart; // r14
  __int64 v9; // rdx
  _KEVENT *v10; // rcx
  ULONG64 result; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 *v16; // rcx
  __int64 *v17; // rdx
  __int64 **v18; // rax
  __int64 v19; // rax
  __int64 **v20; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(v1 + 96);
  v4 = *(_QWORD *)(v1 + 104);
  v5 = *(_QWORD *)(v3 + 24);
  *(_QWORD *)(a1 + 80) = SharedUserData.TickCountQuad;
  *(_DWORD *)(a1 + 72) = 13;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 1984), &LockHandle);
  PerformanceFrequency.QuadPart = 0LL;
  v6 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v7 = *(unsigned int *)(v3 + 1584);
  QuadPart = v6.QuadPart;
  if ( v1 != _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 8 * v7 + 1592), 0LL, v1) )
  {
    WdLogSingleEntry2(1LL, v5, v1);
    WdLogGlobalForLineNumber = 12891;
    DxgkLogInternalTriageEvent(v13, 0x40000LL, v14, (__int64)L"Context running queue is inconsistant", v5, v1, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 88) != 3 )
  {
    *(_QWORD *)(v3 + 224) = v1;
  }
  *(_DWORD *)(v3 + 1584) = ((_BYTE)v7 + 1) & 0xF;
  _InterlockedAdd((volatile signed __int32 *)(v5 + 784), 0xFFFFFFFF);
  _InterlockedAdd((volatile signed __int32 *)(v3 + 3024), 0xFFFFFFFF);
  VidSchiStopExecutionTimeAtThisPriority(v3, *(_DWORD *)(v1 + 412), QuadPart, PerformanceFrequency.QuadPart);
  v9 = *(_QWORD *)(v3 + 8LL * *(unsigned int *)(v3 + 1584) + 1592);
  if ( v9 )
  {
    VidSchiStartExecutionTimeAtThisPriority((struct _VIDSCH_NODE *)v3, *(_DWORD *)(v9 + 412), QuadPart);
  }
  if ( *(int *)(v3 + 3008) > 0 )
  {
    RtlSetBitEx((PRTL_BITMAP_EX)(v5 + 544), *(unsigned __int16 *)(v3 + 4));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 796), 0xFFFFFFFF) == 1 )
  {
    if ( (*(_DWORD *)(v1 + 192) & 1) != 0 )
    {
      *(_DWORD *)(v1 + 192) &= ~2u;
    }
    else
    {
      VidSchiUpdateContextStatus(v1, 0, 12953LL);
    }
    --*(_DWORD *)(v3 + 4LL * *(unsigned int *)(v1 + 412) + 1904);
    v15 = *(unsigned int *)(v1 + 412);
    if ( !*(_DWORD *)(v3 + 4 * v15 + 1904) )
    {
      *(_DWORD *)(v3 + 1900) &= ~(1 << v15);
    }
  }
  if ( *(_DWORD *)(a1 + 88) == 3 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v3 + 3036), 0xFFFFFFFF);
    _InterlockedAdd((volatile signed __int32 *)(v3 + 3032), 0xFFFFFFFF);
    _InterlockedAdd((volatile signed __int32 *)(v5 + 788), 0xFFFFFFFF);
    _m_prefetchw((const void *)(v3 + 120));
    while ( _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v3 + 120),
              *(_QWORD *)(a1 + 104),
              *(_QWORD *)(v3 + 120)) != *(_QWORD *)(a1 + 104) )
    {
      ;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v5 + 780), 0xFFFFFFFF);
  _InterlockedAdd((volatile signed __int32 *)(v3 + 3020), 0xFFFFFFFF);
  _InterlockedAdd((volatile signed __int32 *)(v4 + 1836), 0xFFFFFFFF);
  _InterlockedAdd((volatile signed __int32 *)(v1 + 792), 0xFFFFFFFF);
  VidSchiCheckPendingDeviceCommand((_QWORD *)v4);
  VidSchiProfilePerformanceTick(9LL, v5, v3, 0LL, 0LL, 0LL, a1, 0LL);
  VidSchiSignalRegisteredEvent(v5, (_KEVENT **)(v1 + 384));
  VidSchiSignalRegisteredEvent(v5, (_KEVENT **)(v3 + 408));
  VidSchiSignalRegisteredEvent(v5, (_KEVENT **)(v5 + 1896));
  *(_QWORD *)(v1 + 360) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v1 + 328), 0, 0);
  *(_QWORD *)(v3 + 272) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v3 + 240), 0, 0);
  *(_QWORD *)(v5 + 1704) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v5 + 1672), 0, 0);
  VidSchiSignalRegisteredEvent(v5, (_KEVENT **)(v3 + 424));
  VidSchiSignalRegisteredEvent(v5, (_KEVENT **)(v5 + 1912));
  *(_QWORD *)(v3 + 328) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v3 + 296), 0, 0);
  *(_QWORD *)(v5 + 1760) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v5 + 1728), 0, 0);
  v10 = *(_KEVENT **)(a1 + 200);
  if ( v10 )
  {
    KeSetEvent(v10, 0, 0);
  }
  if ( *(_DWORD *)(a1 + 88) == 3 )
  {
    v12 = *(_QWORD *)(v3 + 232);
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 192) & 1) != 0 )
      {
        v16 = (__int64 *)(v12 + 8);
        v17 = *(__int64 **)(v12 + 8);
        if ( v17[1] != v12 + 8
          || (v18 = *(__int64 ***)(v12 + 16), *v18 != v16)
          || (*v18 = v17,
              v17[1] = (__int64)v18,
              v19 = v3 + 16 * (*(unsigned int *)(v12 + 412) + 137LL),
              v20 = *(__int64 ***)(v19 + 8),
              *v20 != (__int64 *)v19) )
        {
          __fastfail(3u);
        }
        *v16 = v19;
        *(_QWORD *)(v12 + 16) = v20;
        *v20 = v16;
        *(_QWORD *)(v19 + 8) = v16;
      }
      VidSchiDecrementContextReference((struct _VIDSCH_CONTEXT *)v12, 1);
      *(_QWORD *)(v3 + 232) = 0LL;
    }
    *(_QWORD *)(v3 + 384) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v3 + 352), 0, 0);
    if ( *(_DWORD *)(v5 + 780) )
    {
      *(_QWORD *)(v5 + 1480) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v5 + 1448), 0, 0);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  result = SharedUserData.TickCountQuad;
  *(_QWORD *)(a1 + 80) = SharedUserData.TickCountQuad;
  *(_DWORD *)(a1 + 72) = 16;
  return result;
}
