/*
 * XREFs of TcpCreateTimeWaitTcb
 * Callers:
 *     TcpAcceptFin
 *     TcpFinAcknowledged
 * Callees:
 *     __security_check_cookie
 *     _InetReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     INET_UNCANONICALIZE_SCOPE_ID
 *     InetGetCompartmentContext
 *     InetReferenceLocalAddressAf
 *     InetTryToAcquireWeakReferencePort
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     memmove
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInvokeCcb
 *     TcpipTraceActivityIDStart
 *     TcpRemoveTcb
 *     TcpStartTimerTimeWaitTcb
 *     TcpStopTimerTcbInternal
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // r9d
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r15
  PVOID Pool2; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  PKSPIN_LOCK *v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rdx
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 *CompartmentContext; // rax
  PKSPIN_LOCK *v19; // rbx
  PKSPIN_LOCK *v20; // rbx
  __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  _KLOCK_QUEUE_HANDLE v23; // [rsp+40h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-28h] BYREF

  memset(&v23, 0, sizeof(v23));
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A1 & 0x40) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 140);
    v4 = *(_DWORD *)(a1 + 112);
    LockHandle.LockQueue.Lock = 0LL;
    LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)a1;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, (const GUID *)&LockHandle, v4, 10, v3, a1);
  }
  *(_DWORD *)(a1 + 112) = 10;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(a1 + 888));
  TcpStopTimerTcbInternal(a1, 0, 0);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD *)(a1 + 88);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'WTcT');
  v10 = (__int64)Pool2;
  if ( Pool2 )
  {
    TcpipTraceActivityIDStart((__int64)Pool2, 4, v8, v9);
    KeInitializeSpinLock((PKSPIN_LOCK)(v10 + 56));
    *(_QWORD *)(v10 + 64) = 1LL;
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(v10 + 160));
    *(_BYTE *)(v10 + 72) ^= (*(_BYTE *)(v10 + 72) ^ (*(_BYTE *)(a1 + 804) >> 7)) & 1;
    v13 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(v10 + 48) = v13;
    CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 16), 1);
    v14 = *(__int64 **)(a1 + 1104);
    v15 = *(_QWORD *)(v10 + 48);
    *(_QWORD *)(v10 + 128) = v14;
    InetReferenceCompartmentAf(v15, v14);
    v16 = *(__int64 **)(a1 + 32);
    v17 = *v16;
    *(_QWORD *)(v10 + 88) = *v16;
    InetReferenceLocalAddressAf(*(_QWORD *)(a1 + 24), v17);
    memmove(
      (void *)(v10 + 96),
      *(const void **)(*(_QWORD *)(a1 + 32) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 72LL));
    *(_DWORD *)(v10 + 116) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL);
    INET_UNCANONICALIZE_SCOPE_ID(
      *(_WORD *)(*(_QWORD *)(v10 + 48) + 24LL),
      (const UCHAR *)(v10 + 96),
      (SCOPE_ID *)(v10 + 116));
    *(_WORD *)(v10 + 78) = *(_WORD *)(a1 + 116);
    *(_WORD *)(v10 + 80) = *(_WORD *)(a1 + 118);
    *(_DWORD *)(v10 + 112) = *(_DWORD *)(a1 + 444);
    *(_QWORD *)(v10 + 16) = v5;
    *(_BYTE *)(v10 + 73) = 1;
    *(_DWORD *)(v10 + 120) = *(_DWORD *)(a1 + 528);
    *(_DWORD *)(v10 + 124) = *(_DWORD *)(a1 + 140);
    if ( *(_BYTE *)(a1 + 131) )
    {
      *(_BYTE *)(a1 + 131) = 0;
      *(_BYTE *)(v10 + 72) |= 2u;
    }
    else
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v10 + 128));
      *(_BYTE *)(v10 + 74) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(v10 + 78));
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 56));
    v19 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &v23);
    TcpRemoveTcb(a1, (char *)v19, 0);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v19[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10, v5, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v23);
    v20 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &v23);
    TcpRemoveTcb(a1, (char *)v20, 1);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v20[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v10 + 24), v6, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v23);
    RtlInitializeTimerWheelEntry(0LL, v10 + 136, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(v10, v21, *(_DWORD *)(*(_QWORD *)(v10 + 48) + 172LL));
    v22 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v22);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 56));
  }
  else
  {
    TcpInvokeCcb(
      *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 32),
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
      *(_WORD *)(a1 + 116),
      *(_WORD *)(a1 + 118),
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL));
    TcpRemoveTcb(a1, 0LL, 0);
    v11 = *(_QWORD *)(a1 + 88);
    *(_DWORD *)(a1 + 120) &= ~2u;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v12 = TcpGetAndWriteLockPartitionAtDpcLevel(v11, &LockHandle);
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v12[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
