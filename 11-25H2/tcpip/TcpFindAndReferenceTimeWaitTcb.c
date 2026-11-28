/*
 * XREFs of TcpFindAndReferenceTimeWaitTcb @ 0x1400C14D8
 * Callers:
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x140094B30 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x140094CF0 (TcpComputeHashKey.c)
 *     INET_ADDR_EQUAL @ 0x1400C1620 (INET_ADDR_EQUAL.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpFindAndReferenceTimeWaitTcb(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5)
{
  unsigned int v9; // ebx
  _QWORD *LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  __int16 v14; // [rsp+28h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  LOBYTE(v14) = 1;
  v9 = TcpComputeHashKey(a1, a2, a4, a5, a3, v14);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = (_QWORD *)TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(LockPartitionAtDpcLevel[1] + 40LL), v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(LockPartitionAtDpcLevel[1] + 40LL), &Context) )
  {
    v12 = i;
    if ( !i )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*LockPartitionAtDpcLevel + 8LL));
      return 0LL;
    }
    if ( LOWORD(i[3].Linkage.Blink) == a5
      && HIWORD(i[3].Linkage.Flink) == a3
      && i[2].Linkage.Flink == (_LIST_ENTRY *)a1
      && *(_QWORD *)(i[3].Signature + 16) == *(_QWORD *)(a2 + 16)
      && (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), &i[4], a4) )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)&v12[2].Signature) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(*LockPartitionAtDpcLevel + 8LL));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v12[2].Linkage.Blink);
  return v12;
}
