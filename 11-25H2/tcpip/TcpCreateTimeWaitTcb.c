/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x140036264
 * Callers:
 *     TcpFinAcknowledged @ 0x140033C50 (TcpFinAcknowledged.c)
 *     TcpAcceptFin @ 0x140035A40 (TcpAcceptFin.c)
 * Callees:
 *     TcpStartTimerTimeWaitTcb @ 0x140032F88 (TcpStartTimerTimeWaitTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     InetReferenceLocalAddressAf @ 0x14004EA6C (InetReferenceLocalAddressAf.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x140054B00 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpRemoveTcb @ 0x14005A2E0 (TcpRemoveTcb.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     _InetReferenceCompartmentAf @ 0x1400886AC (_InetReferenceCompartmentAf.c)
 *     TcpipTraceActivityIDStart @ 0x14008AAB0 (TcpipTraceActivityIDStart.c)
 *     TcpStopTimerTcbInternal @ 0x1400A6890 (TcpStopTimerTcbInternal.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1400ECE40 (InetTryToAcquireWeakReferencePort.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, int a2)
{
  int v3; // eax
  int v4; // r9d
  ULONG_PTR v5; // r14
  ULONG_PTR v6; // r15
  __int64 Pool2; // rax
  __int64 v8; // rsi
  __int64 v9; // rcx
  PKSPIN_LOCK *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *CompartmentContext; // rax
  PKSPIN_LOCK *v14; // rbx
  PKSPIN_LOCK *v15; // rax
  __int64 v16; // r8
  PKSPIN_LOCK *v17; // rbx
  __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+40h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-28h] BYREF

  memset(&v20, 0, sizeof(v20));
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A1 & 0x40) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 140);
    v4 = *(_DWORD *)(a1 + 112);
    LockHandle.LockQueue.Lock = 0LL;
    LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)a1;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)&LockHandle,
      v4,
      10,
      v3,
      a1);
  }
  *(_DWORD *)(a1 + 112) = 10;
  KeQuerySystemTimePrecise(a1 + 888);
  TcpStopTimerTcbInternal(a1, 0LL, 0LL);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD *)(a1 + 88);
  Pool2 = ExAllocatePool2(64LL, 168LL, 1465148244LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    TcpipTraceActivityIDStart(Pool2, 4LL);
    KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 56));
    *(_QWORD *)(v8 + 64) = 1LL;
    KeQuerySystemTimePrecise(v8 + 160);
    *(_BYTE *)(v8 + 72) ^= (*(_BYTE *)(v8 + 72) ^ (*(_BYTE *)(a1 + 804) >> 7)) & 1;
    v11 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(v8 + 48) = v11;
    CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 16), 1LL);
    v12 = *(_QWORD *)(v8 + 48);
    *(_QWORD *)(v8 + 128) = *(_QWORD *)(a1 + 1104);
    InetReferenceCompartmentAf(v12);
    *(_QWORD *)(v8 + 88) = **(_QWORD **)(a1 + 32);
    InetReferenceLocalAddressAf(*(_QWORD *)(a1 + 24));
    memmove(
      (void *)(v8 + 96),
      *(const void **)(*(_QWORD *)(a1 + 32) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 72LL));
    *(_DWORD *)(v8 + 116) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
    INET_UNCANONICALIZE_SCOPE_ID(*(unsigned __int16 *)(*(_QWORD *)(v8 + 48) + 24LL), v8 + 96);
    *(_WORD *)(v8 + 78) = *(_WORD *)(a1 + 116);
    *(_WORD *)(v8 + 80) = *(_WORD *)(a1 + 118);
    *(_DWORD *)(v8 + 112) = *(_DWORD *)(a1 + 444);
    *(_QWORD *)(v8 + 16) = v5;
    *(_BYTE *)(v8 + 73) = 1;
    *(_DWORD *)(v8 + 120) = *(_DWORD *)(a1 + 528);
    *(_DWORD *)(v8 + 124) = *(_DWORD *)(a1 + 140);
    if ( *(_BYTE *)(a1 + 131) )
    {
      *(_BYTE *)(a1 + 131) = 0;
      *(_BYTE *)(v8 + 72) |= 2u;
    }
    else
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v8 + 128));
      *(_BYTE *)(v8 + 74) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(v8 + 78));
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 56));
    v14 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &v20);
    TcpRemoveTcb(a1, v14, 0LL);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v14[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, v5, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
    v15 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &v20);
    LOBYTE(v16) = 1;
    v17 = v15;
    TcpRemoveTcb(a1, v15, v16);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v17[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 24), v6, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
    RtlInitializeTimerWheelEntry(0LL, v8 + 136, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(v8, v18, *(_DWORD *)(*(_QWORD *)(v8 + 48) + 172LL));
    v19 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v19);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 56));
  }
  else
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 32),
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
      *(_WORD *)(a1 + 116),
      *(_WORD *)(a1 + 118),
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL));
    TcpRemoveTcb(a1, 0LL, 0LL);
    v9 = *(_QWORD *)(a1 + 88);
    *(_DWORD *)(a1 + 120) &= ~2u;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
