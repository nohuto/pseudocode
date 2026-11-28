/*
 * XREFs of IppDadAnnouncementTimeout @ 0x140046640
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x140045B00 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x140045CF0 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 *     TtInitializeTimer @ 0x140047540 (TtInitializeTimer.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppInterfaceDadEnabled @ 0x1400D4954 (IppInterfaceDadEnabled.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1400DB17C (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppStartDadAnnouncementTimer @ 0x140125FCC (IppStartDadAnnouncementTimer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppDadAnnouncementTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r13d
  __int64 v4; // r15
  __int64 *Pool2; // r12
  __int64 v6; // rdx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 ***NextExpiredTimerWheelEntry; // r13
  _QWORD *v10; // rax
  __int64 *v11; // r10
  __int64 *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r10
  __int64 *v16; // rdi
  __int64 *v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // r15
  __int64 *v20; // rax
  __int64 *v22; // [rsp+28h] [rbp-61h] BYREF
  __int64 **v23; // [rsp+30h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-51h] BYREF
  _BYTE P[80]; // [rsp+50h] [rbp-39h] BYREF

  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(P, 0, sizeof(P));
  v4 = 0LL;
  Pool2 = (__int64 *)P;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  v7 = *(_QWORD *)(a1 + 704);
  v23 = &v22;
  v22 = (__int64 *)&v22;
  v8 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v7, v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v7, v2) )
  {
    NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v7);
    if ( !NextExpiredTimerWheelEntry )
      goto LABEL_9;
    do
    {
      TtStopTimer(v7, NextExpiredTimerWheelEntry);
      v10 = v23;
      if ( *v23 != (__int64 *)&v22 )
        goto LABEL_7;
      NextExpiredTimerWheelEntry[1] = v23;
      *NextExpiredTimerWheelEntry = &v22;
      ++v8;
      *v10 = NextExpiredTimerWheelEntry;
      v23 = (__int64 **)NextExpiredTimerWheelEntry;
      NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v7);
    }
    while ( NextExpiredTimerWheelEntry );
    if ( v8 <= 0xA || (Pool2 = (__int64 *)ExAllocatePool2(64LL, 8LL * v8, 1735290953LL)) != 0LL )
    {
LABEL_9:
      v2 = a2;
      goto LABEL_10;
    }
    while ( 1 )
    {
      v16 = v22;
      if ( v22 == (__int64 *)&v22 )
        break;
      if ( (__int64 **)v22[1] != &v22 )
        goto LABEL_7;
      v20 = (__int64 *)*v22;
      if ( *(__int64 **)(*v22 + 8) != v22 )
        goto LABEL_7;
      v22 = (__int64 *)*v22;
      v20[1] = (__int64)&v22;
      TtInitializeTimer(v16);
      IppStartDadAnnouncementTimer(a1, v16 - 18, a2, 1LL);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_15:
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22840LL) += v8;
    IppTimerProtocolTimersProcessed += v8;
    return;
  }
LABEL_10:
  while ( 1 )
  {
    v11 = v22;
    if ( v22 == (__int64 *)&v22 )
      break;
    if ( (__int64 **)v22[1] != &v22 || (v12 = (__int64 *)*v22, *(__int64 **)(*v22 + 8) != v22) )
LABEL_7:
      __fastfail(3u);
    v22 = (__int64 *)*v22;
    v12[1] = (__int64)&v22;
    v13 = (__int64)(v11 - 18);
    CarAcquireCacheAwareReference(*(v11 - 14), 1LL);
    TtInitializeTimer(v14);
    Pool2[v4] = v13;
    v4 = (unsigned int)(v4 + 1);
    if ( (*(_DWORD *)(v13 + 140))-- != 1 )
      IppStartDadAnnouncementTimer(a1, v13, v2, 4LL);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( (_DWORD)v4 )
  {
    v17 = Pool2;
    v18 = (unsigned int)v4;
    do
    {
      v19 = *v17;
      if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 395) & 2) != 0 )
        IppSendUnsolicitedNeighborAdvertisement(v19);
      IppDereferenceLocalAddress(v19);
      ++v17;
      --v18;
    }
    while ( v18 );
  }
  if ( Pool2 != (__int64 *)P )
    ExFreePoolWithTag(Pool2, 0);
  if ( v8 )
    goto LABEL_15;
}
