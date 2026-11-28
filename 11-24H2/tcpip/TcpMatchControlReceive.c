/*
 * XREFs of TcpMatchControlReceive @ 0x140096854
 * Callers:
 *     TcpControlReceive @ 0x140096AB4 (TcpControlReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetInspectReceiveControlMessage @ 0x14005F7F0 (InetInspectReceiveControlMessage.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x14006E950 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpComputeHashKey @ 0x140094930 (TcpComputeHashKey.c)
 *     TcpTcbControlReceive @ 0x140098890 (TcpTcbControlReceive.c)
 */

void __fastcall TcpMatchControlReceive(__int64 a1, _QWORD *a2, __int16 a3, __int16 a4)
{
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned int v10; // ebx
  PKSPIN_LOCK *v11; // rax
  PKSPIN_LOCK *v12; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v14; // rbx
  __int64 *v15; // rdx
  __int16 v16; // ax
  __int16 v18; // [rsp+28h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+58h] [rbp-30h] BYREF

  LOBYTE(v18) = 1;
  v5 = a2[3];
  v7 = a2[4];
  memset(&LockHandle, 0, sizeof(LockHandle));
  Context.Signature = 0LL;
  v10 = TcpComputeHashKey(a1, v7, v5, a4, a3, v18);
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &LockHandle);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v12 = v11;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], v10, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v12[1], &Context) )
  {
    if ( !i )
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741249;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return;
    }
    v14 = (__int64)&i[-2];
    if ( HIWORD(i[2].Signature) == a4 && *(_WORD *)(v14 + 116) == a3 && *(_QWORD *)(v14 + 24) == a1 )
    {
      v15 = *(__int64 **)(v14 + 32);
      if ( *(_QWORD *)(*v15 + 16) == *(_QWORD *)(a2[4] + 16LL)
        && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), v15[2], a2[3]) )
      {
        break;
      }
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 8)) <= 1 )
    __fastfail(0xEu);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v14);
  v16 = *(_WORD *)(v14 + 776);
  if ( v16 && (v16 & 1) != 0 )
    ++*(_QWORD *)(**(_QWORD **)(v14 + 928) + 24LL);
  if ( (*(_DWORD *)(v14 + 120) & 2) != 0
    && (unsigned int)InetInspectReceiveControlMessage(
                       v14,
                       *(_QWORD *)(v14 + 904),
                       *(_WORD *)(a1 + 24),
                       6,
                       a3,
                       a4,
                       (__int64)a2) )
  {
    TcpTcbControlReceive(a1, v14, a2);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
    TcpDereferenceTcb(v14);
  }
}
