/*
 * XREFs of IppNeighborSetTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFlushDropQueue
 *     IppNeighborReachableTicks
 *     IppNeighborSetNeedsPruning
 *     IppNeighborTimeout
 *     IppPruneNeighborSet
 *     IppReferenceNeighborEx
 *     IppSendNeighborSolicitation
 *     IppStartNeighborTimer
 *     IppTraceNsUnderDs
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     TtFireTimerEx
 *     TtInitializeTimer
 */

void __fastcall IppNeighborSetTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r15
  _BYTE *v7; // r12
  __int64 *v8; // r13
  unsigned int v9; // eax
  __int64 v10; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rsi
  KIRQL v17; // al
  _QWORD *v18; // rcx
  KIRQL v19; // di
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdi
  _BYTE *v23; // rax
  __int64 v24; // r8
  _QWORD *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rax
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE P[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[80]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = 0LL;
  v30 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v28 = 0LL;
  memset(P, 0, sizeof(P));
  v7 = P;
  memset(v33, 0, sizeof(v33));
  v8 = (__int64 *)v33;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExtendedParameters = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 376));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
  {
    ;
  }
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 336)) || *(_QWORD *)(a1 + 328) )
  {
    if ( !a3 )
    {
      goto LABEL_11;
    }
LABEL_10:
    *(_DWORD *)(a1 + 436) = IppNeighborReachableTicks(*(_DWORD *)(a1 + 432));
    goto LABEL_11;
  }
  if ( a3 )
  {
    goto LABEL_10;
  }
  if ( !IppNeighborSetNeedsPruning(a1 + 312) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    return;
  }
LABEL_11:
  v9 = TtFireTimerEx(*(_QWORD *)(a1 + 336), a2, &v28);
  if ( v9 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22848LL) += v9;
    IppTimerProtocolTimersProcessed += v9;
  }
  if ( v9 > 0xA )
  {
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v22 = v9;
    v23 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 16LL * v9, 'gnpI', &ExtendedParameters, 1u);
    v7 = v23;
    if ( v23 )
    {
      v8 = (__int64 *)&v23[8 * v22];
      goto LABEL_14;
    }
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v24, L"neighbor (IPNG)");
    }
    while ( 1 )
    {
      v26 = v28;
      if ( (__int128 *)v28 == &v28 )
      {
        break;
      }
      if ( *(__int128 **)(v28 + 8) != &v28 || (v27 = *(_QWORD *)v28, *(_QWORD *)(*(_QWORD *)v28 + 8LL) != (_QWORD)v28) )
      {
LABEL_31:
        __fastfail(3u);
      }
      *(_QWORD *)&v28 = *(_QWORD *)v28;
      *(_QWORD *)(v27 + 8) = &v28;
      TtInitializeTimer(v26);
      IppStartNeighborTimer(a1 + 312, v26 - 112, a2, *(_DWORD *)(a1 + 440));
    }
    v7 = P;
  }
  else
  {
LABEL_14:
    while ( 1 )
    {
      v10 = v28;
      if ( (__int128 *)v28 == &v28 )
      {
        break;
      }
      if ( *(__int128 **)(v28 + 8) != &v28 )
      {
        goto LABEL_31;
      }
      v15 = *(_QWORD *)v28;
      if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != (_QWORD)v28 )
      {
        goto LABEL_31;
      }
      *(_QWORD *)&v28 = *(_QWORD *)v28;
      *(_QWORD *)(v15 + 8) = &v28;
      v16 = v10 - 112;
      v17 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v18 = (_QWORD *)(v16 + 152);
      v19 = v17;
      v20 = *(_QWORD *)(v16 + 152);
      if ( v20 != v16 + 152 )
      {
        if ( *(_QWORD **)(v20 + 8) != v18 )
        {
          goto LABEL_31;
        }
        v25 = *(_QWORD **)(v16 + 160);
        if ( (_QWORD *)*v25 != v18 )
        {
          goto LABEL_31;
        }
        *v25 = v20;
        *(_QWORD *)(v20 + 8) = v25;
        *(_QWORD *)(v16 + 160) = v16 + 152;
        *v18 = v18;
        IppDereferenceNeighbor((volatile signed __int64 *)v16);
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v19);
      *(_QWORD *)&v7[8 * v6] = v16;
      v21 = IppNeighborTimeout(v16, a2);
      v8[v6] = v21;
      if ( v21 )
      {
        IppReferenceNeighborEx(*(_QWORD *)&v7[8 * v6], 1);
        v6 = (unsigned int)(v6 + 1);
      }
    }
  }
  v11 = *(_QWORD **)(a1 + 328);
  *(_QWORD *)(a1 + 328) = 0LL;
  IppPruneNeighborSet(a1, a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  if ( (_DWORD)v6 )
  {
    v13 = (unsigned int)v6;
    v14 = v7 - (_BYTE *)v8;
    do
    {
      if ( IsSystemInDs )
      {
        IppTraceNsUnderDs(2, *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL));
      }
      LOBYTE(v12) = 1;
      IppSendNeighborSolicitation(v12, *(__int64 *)((char *)v8 + v14), *v8);
      IppDereferenceNeighbor(*(volatile signed __int64 **)((char *)v8 + v14));
      IppDereferenceLocalAddress(*v8++);
      --v13;
    }
    while ( v13 );
  }
  if ( v7 != P )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v11 )
  {
    IppFlushDropQueue(v30, v11, 1);
  }
}
