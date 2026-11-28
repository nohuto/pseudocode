/*
 * XREFs of IppAddressSetTimeout @ 0x140046D60
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x140045B00 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x140045CF0 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     TtFireTimerEx @ 0x1400472D0 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x140047540 (TtInitializeTimer.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x140097134 (IppDadComplete.c)
 *     IppInterfaceDadEnabled @ 0x1400D4954 (IppInterfaceDadEnabled.c)
 *     IppSendDadSolicitation @ 0x1400DA544 (IppSendDadSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1400DB17C (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppStartUnicastAddressTimer @ 0x140115450 (IppStartUnicastAddressTimer.c)
 *     IppRestartDadAnnouncements @ 0x140125F68 (IppRestartDadAnnouncements.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 *Pool2; // r14
  unsigned int v5; // r13d
  __int64 *v6; // r15
  unsigned int v7; // eax
  __int64 v8; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  bool v13; // zf
  __int64 v14; // rax
  __int64 v15; // rdi
  _QWORD *v16; // r13
  __int64 v17; // rdi
  _QWORD *v18; // rax
  __int64 *v19; // rdi
  __int64 v20; // r12
  __int64 v21; // r13
  __int64 *v22; // r12
  __int64 v23; // r13
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned int v27; // [rsp+20h] [rbp-B9h]
  unsigned int v28; // [rsp+24h] [rbp-B5h]
  __int128 v29; // [rsp+28h] [rbp-B1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-A1h] BYREF
  _BYTE P[80]; // [rsp+50h] [rbp-89h] BYREF
  _BYTE v32[80]; // [rsp+A0h] [rbp-39h] BYREF

  memset(P, 0, sizeof(P));
  Pool2 = (__int64 *)P;
  v27 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 0LL;
  memset(v32, 0, sizeof(v32));
  v5 = 0;
  v28 = 0;
  v6 = (__int64 *)v32;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  v7 = TtFireTimerEx(*(_QWORD *)(a1 + 696), a2, &v29);
  v8 = v7;
  if ( v7 <= 0xA
    || (Pool2 = (__int64 *)ExAllocatePool2(64LL, 8LL * v7, 1735290953LL),
        v14 = ExAllocatePool2(64LL, 8 * v8, 1735290953LL),
        v6 = (__int64 *)v14,
        Pool2)
    && v14 )
  {
    v9 = (_QWORD *)v29;
    if ( (__int128 *)v29 == &v29 )
      goto LABEL_5;
    do
    {
      v16 = v9 - 14;
      v17 = *v9;
      if ( *((_BYTE *)v9 - 52) == 36 )
      {
        if ( *(_QWORD **)(v17 + 8) != v9 || (v18 = (_QWORD *)v9[1], (_QWORD *)*v18 != v9) )
LABEL_26:
          __fastfail(3u);
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
        TtInitializeTimer(v9);
        if ( *((_WORD *)v16 + 68) )
        {
          CarAcquireCacheAwareReference(v16[4], 1LL);
          v13 = (*((_WORD *)v16 + 68))-- == 1;
          if ( v13 )
          {
            *(_DWORD *)(a1 + 488) = 0;
            IppDadComplete(v16, a2, 3LL);
            v6[v28++] = (__int64)v16;
            IppRestartDadAnnouncements(a1, v16, a2);
          }
          else
          {
            Pool2[v27++] = (__int64)v16;
            IppStartUnicastAddressTimer(a1, v16, a2, *(unsigned int *)(a1 + 492));
          }
        }
        else
        {
          IppHandleAddressLifetimeTimeout(v16, a2);
        }
      }
      v9 = (_QWORD *)v17;
    }
    while ( (__int128 *)v17 != &v29 );
    v5 = v28;
LABEL_5:
    while ( 1 )
    {
      v10 = v29;
      if ( (__int128 *)v29 == &v29 )
        break;
      if ( *(__int128 **)(v29 + 8) != &v29 )
        goto LABEL_26;
      v11 = *(_QWORD *)v29;
      if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != (_QWORD)v29 )
        goto LABEL_26;
      *(_QWORD *)&v29 = *(_QWORD *)v29;
      *(_QWORD *)(v11 + 8) = &v29;
      v12 = v10 - 112;
      TtInitializeTimer(v10);
      if ( *(_WORD *)(v12 + 136) )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), 1LL);
        v13 = (*(_WORD *)(v12 + 136))-- == 1;
        if ( v13 )
        {
          *(_DWORD *)(a1 + 488) = 0;
          IppDadComplete(v12, a2, 3LL);
          v25 = v5++;
          v28 = v5;
          v6[v25] = v12;
          IppRestartDadAnnouncements(a1, v12, a2);
        }
        else
        {
          Pool2[v27++] = v12;
          IppStartUnicastAddressTimer(a1, v12, a2, *(unsigned int *)(a1 + 492));
        }
      }
      else
      {
        IppHandleAddressLifetimeTimeout(v12, a2);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v27 )
    {
      v22 = Pool2;
      v23 = v27;
      do
      {
        v24 = *v22;
        IppSendDadSolicitation(*v22);
        IppDereferenceLocalAddress(v24);
        ++v22;
        --v23;
      }
      while ( v23 );
      v5 = v28;
    }
    if ( v5 )
    {
      v19 = v6;
      v20 = v5;
      do
      {
        v21 = *v19;
        if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 395) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v21);
        IppDereferenceLocalAddress(v21);
        ++v19;
        --v20;
      }
      while ( v20 );
    }
  }
  else
  {
    while ( 1 )
    {
      v15 = v29;
      if ( (__int128 *)v29 == &v29 )
        break;
      if ( *(__int128 **)(v29 + 8) != &v29 )
        goto LABEL_26;
      v26 = *(_QWORD *)v29;
      if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != (_QWORD)v29 )
        goto LABEL_26;
      *(_QWORD *)&v29 = *(_QWORD *)v29;
      *(_QWORD *)(v26 + 8) = &v29;
      TtInitializeTimer(v15);
      IppStartUnicastAddressTimer(a1, v15 - 112, a2, 1LL);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( Pool2 != (__int64 *)P && Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  if ( v6 != (__int64 *)v32 && v6 )
    ExFreePoolWithTag(v6, 0);
  if ( (_DWORD)v8 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22840LL) += v8;
    IppTimerProtocolTimersProcessed += v8;
  }
}
