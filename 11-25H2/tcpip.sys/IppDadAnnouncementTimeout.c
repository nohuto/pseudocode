/*
 * XREFs of IppDadAnnouncementTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppDereferenceLocalAddress
 *     IppInterfaceDadEnabled
 *     IppSendUnsolicitedNeighborAdvertisement
 *     IppStartDadAnnouncementTimer
 *     memset
 *     TtInitializeTimer
 *     TtStopTimer
 */

void __fastcall IppDadAnnouncementTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r13d
  __int64 v4; // r15
  __int64 *Pool2; // r12
  __int64 v6; // rsi
  unsigned int v7; // ebx
  __int64 *NextExpiredTimerWheelEntry; // r13
  __int64 *v9; // rax
  __int64 v10; // r10
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r10
  __int64 v15; // rdi
  __int64 *v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v21; // [rsp+28h] [rbp-61h] BYREF
  __int64 *v22; // [rsp+30h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-51h] BYREF
  _BYTE P[80]; // [rsp+50h] [rbp-39h] BYREF

  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(P, 0, sizeof(P));
  v4 = 0LL;
  Pool2 = (__int64 *)P;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  v6 = *(_QWORD *)(a1 + 704);
  v22 = &v21;
  v21 = (__int64)&v21;
  v7 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, v2) )
  {
    NextExpiredTimerWheelEntry = (__int64 *)RtlGetNextExpiredTimerWheelEntry(v6);
    if ( !NextExpiredTimerWheelEntry )
    {
      goto LABEL_9;
    }
    do
    {
      TtStopTimer(v6, (__int64)NextExpiredTimerWheelEntry);
      v9 = v22;
      if ( (__int64 *)*v22 != &v21 )
      {
        goto LABEL_7;
      }
      NextExpiredTimerWheelEntry[1] = (__int64)v22;
      *NextExpiredTimerWheelEntry = (__int64)&v21;
      ++v7;
      *v9 = (__int64)NextExpiredTimerWheelEntry;
      v22 = NextExpiredTimerWheelEntry;
      NextExpiredTimerWheelEntry = (__int64 *)RtlGetNextExpiredTimerWheelEntry(v6);
    }
    while ( NextExpiredTimerWheelEntry );
    if ( v7 <= 0xA || (Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v7, 'gnpI')) != 0LL )
    {
LABEL_9:
      v2 = a2;
      goto LABEL_10;
    }
    while ( 1 )
    {
      v15 = v21;
      if ( (__int64 *)v21 == &v21 )
      {
        break;
      }
      if ( *(__int64 **)(v21 + 8) != &v21 )
      {
        goto LABEL_7;
      }
      v19 = *(_QWORD *)v21;
      if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 )
      {
        goto LABEL_7;
      }
      v21 = *(_QWORD *)v21;
      *(_QWORD *)(v19 + 8) = &v21;
      TtInitializeTimer(v15);
      IppStartDadAnnouncementTimer(a1, v15 - 144, a2, 1);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_15:
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22840LL) += v7;
    IppTimerProtocolTimersProcessed += v7;
    return;
  }
LABEL_10:
  while ( 1 )
  {
    v10 = v21;
    if ( (__int64 *)v21 == &v21 )
    {
      break;
    }
    if ( *(__int64 **)(v21 + 8) != &v21 || (v11 = *(_QWORD *)v21, *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21) )
    {
LABEL_7:
      __fastfail(3u);
    }
    v21 = *(_QWORD *)v21;
    *(_QWORD *)(v11 + 8) = &v21;
    v12 = v10 - 144;
    CarAcquireCacheAwareReference(*(_QWORD *)(v10 - 144 + 32), 1);
    TtInitializeTimer(v13);
    Pool2[v4] = v12;
    v4 = (unsigned int)(v4 + 1);
    if ( (*(_DWORD *)(v12 + 140))-- != 1 )
    {
      IppStartDadAnnouncementTimer(a1, v12, v2, 4);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( (_DWORD)v4 )
  {
    v16 = Pool2;
    v17 = (unsigned int)v4;
    do
    {
      v18 = *v16;
      if ( IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 395) & 2) != 0 )
      {
        IppSendUnsolicitedNeighborAdvertisement(v18);
      }
      IppDereferenceLocalAddress(v18);
      ++v16;
      --v17;
    }
    while ( v17 );
  }
  if ( Pool2 != (__int64 *)P )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v7 )
  {
    goto LABEL_15;
  }
}
