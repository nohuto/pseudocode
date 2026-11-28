/*
 * XREFs of IppNeighborSetTimeout @ 0x140046A10
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x140045BA0 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x140045D90 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     IppNeighborSetNeedsPruning @ 0x140046DCC (IppNeighborSetNeedsPruning.c)
 *     TtFireTimerEx @ 0x140047370 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x1400475E0 (TtInitializeTimer.c)
 *     IppStartNeighborTimer @ 0x140047B5C (IppStartNeighborTimer.c)
 *     IppSendNeighborSolicitation @ 0x14004AE28 (IppSendNeighborSolicitation.c)
 *     IppNeighborReachableTicks @ 0x14009B2A0 (IppNeighborReachableTicks.c)
 *     IppFlushDropQueue @ 0x1400ED418 (IppFlushDropQueue.c)
 *     IppPruneNeighborSet @ 0x140111CBC (IppPruneNeighborSet.c)
 *     IppTraceNsUnderDs @ 0x14012BE24 (IppTraceNsUnderDs.c)
 *     IppNeighborTimeout @ 0x140137354 (IppNeighborTimeout.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall IppNeighborSetTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r15
  _BYTE *v7; // r12
  __int64 *v8; // r13
  unsigned int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rsi
  KIRQL v18; // al
  _QWORD *v19; // rcx
  KIRQL v20; // di
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rax
  __int128 v29; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE P[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[80]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = 0LL;
  v31 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v29 = 0LL;
  memset(P, 0, sizeof(P));
  v7 = P;
  memset(v34, 0, sizeof(v34));
  v8 = (__int64 *)v34;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 376));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 336)) || *(_QWORD *)(a1 + 328) )
  {
    if ( !a3 )
      goto LABEL_11;
LABEL_10:
    *(_DWORD *)(a1 + 436) = IppNeighborReachableTicks(*(unsigned int *)(a1 + 432));
    goto LABEL_11;
  }
  if ( a3 )
    goto LABEL_10;
  if ( !(unsigned __int8)IppNeighborSetNeedsPruning(a1 + 312) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    return;
  }
LABEL_11:
  v9 = TtFireTimerEx(*(_QWORD *)(a1 + 336), a2, &v29);
  if ( v9 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22848LL) += v9;
    IppTimerProtocolTimersProcessed += v9;
  }
  if ( v9 > 0xA )
  {
    v30 = 1uLL;
    v23 = v9;
    v24 = ExAllocatePool3(64LL, 16LL * v9, 1735290953LL, &v30, 1);
    v7 = (_BYTE *)v24;
    if ( v24 )
    {
      v8 = (__int64 *)(v24 + 8 * v23);
      goto LABEL_14;
    }
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v25,
        L"neighbor (IPNG)");
    while ( 1 )
    {
      v27 = v29;
      if ( (__int128 *)v29 == &v29 )
        break;
      if ( *(__int128 **)(v29 + 8) != &v29 || (v28 = *(_QWORD *)v29, *(_QWORD *)(*(_QWORD *)v29 + 8LL) != (_QWORD)v29) )
LABEL_31:
        __fastfail(3u);
      *(_QWORD *)&v29 = *(_QWORD *)v29;
      *(_QWORD *)(v28 + 8) = &v29;
      TtInitializeTimer(v27);
      IppStartNeighborTimer(a1 + 312, v27 - 112, a2, *(unsigned int *)(a1 + 440));
    }
    v7 = P;
  }
  else
  {
LABEL_14:
    while ( 1 )
    {
      v10 = v29;
      if ( (__int128 *)v29 == &v29 )
        break;
      if ( *(__int128 **)(v29 + 8) != &v29 )
        goto LABEL_31;
      v16 = *(_QWORD *)v29;
      if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != (_QWORD)v29 )
        goto LABEL_31;
      *(_QWORD *)&v29 = *(_QWORD *)v29;
      *(_QWORD *)(v16 + 8) = &v29;
      v17 = v10 - 112;
      v18 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v19 = (_QWORD *)(v17 + 152);
      v20 = v18;
      v21 = *(_QWORD *)(v17 + 152);
      if ( v21 != v17 + 152 )
      {
        if ( *(_QWORD **)(v21 + 8) != v19 )
          goto LABEL_31;
        v26 = *(_QWORD **)(v17 + 160);
        if ( (_QWORD *)*v26 != v19 )
          goto LABEL_31;
        *v26 = v21;
        *(_QWORD *)(v21 + 8) = v26;
        *(_QWORD *)(v17 + 160) = v17 + 152;
        *v19 = v19;
        IppDereferenceNeighbor((volatile signed __int64 *)v17);
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v20);
      *(_QWORD *)&v7[8 * v6] = v17;
      v22 = IppNeighborTimeout(v17, a2);
      v8[v6] = v22;
      if ( v22 )
      {
        IppReferenceNeighborEx(*(_QWORD *)&v7[8 * v6], 1);
        v6 = (unsigned int)(v6 + 1);
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 328);
  *(_QWORD *)(a1 + 328) = 0LL;
  IppPruneNeighborSet(a1, a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  if ( (_DWORD)v6 )
  {
    v14 = (unsigned int)v6;
    v15 = v7 - (_BYTE *)v8;
    do
    {
      if ( IsSystemInDs )
        IppTraceNsUnderDs(2LL, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      LOBYTE(v12) = 1;
      IppSendNeighborSolicitation(v12, *(__int64 *)((char *)v8 + v15), *v8);
      IppDereferenceNeighbor(*(volatile signed __int64 **)((char *)v8 + v15));
      IppDereferenceLocalAddress(*v8++);
      --v14;
    }
    while ( v14 );
  }
  if ( v7 != P )
    ExFreePoolWithTag(v7, 0);
  if ( v11 )
  {
    LOBYTE(v13) = 1;
    IppFlushDropQueue(v31, v11, v13);
  }
}
