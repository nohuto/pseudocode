/*
 * XREFs of TcpLastAckToClosedStateTcb @ 0x140032AD4
 * Callers:
 *     TcpFinAcknowledged @ 0x140033C50 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x14005A2E0 (TcpRemoveTcb.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpLastAckToClosedStateTcb(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // rcx
  int v4; // edx
  int v5; // eax
  int v6; // r9d
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+40h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  memset(&v14, 0, sizeof(v14));
  TcpInvokeCcb(
    *(unsigned __int16 *)(v3 + 24),
    10,
    1,
    *(_QWORD *)v1,
    *(_QWORD *)(v1 + 16),
    *(_WORD *)(a1 + 116),
    *(_WORD *)(a1 + 118),
    *(_DWORD *)(v1 + 8));
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    LockHandle.LockQueue = 0LL;
    if ( (byte_1402338A1 & 0x40) != 0 )
    {
      v5 = *(_DWORD *)(a1 + 140);
      LockHandle.LockQueue.Lock = 0LL;
      v6 = *(_DWORD *)(a1 + 112);
      LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)a1;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v4,
        (unsigned int)&LockHandle,
        v6,
        0,
        v5,
        a1);
    }
  }
  *(_DWORD *)(a1 + 112) = 0;
  KeQuerySystemTimePrecise(a1 + 888);
  v7 = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 120) &= ~2u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v7, &LockHandle);
  RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v8 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72), 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v9 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 64), &v14);
  TcpRemoveTcb(a1, v9, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
  LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = 192 * v10;
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL);
  result = (unsigned int)(*(_DWORD *)(192 * v10 + v12 + 76) - 1);
  *(_DWORD *)(v11 + v12 + 76) = result;
  return result;
}
