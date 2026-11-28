/*
 * XREFs of TcpFindAndReferenceTcbHelper @ 0x140093C58
 * Callers:
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 *     TcpFindAndReferenceTcb @ 0x140094AE8 (TcpFindAndReferenceTcb.c)
 *     TcpInspectFindAndReferenceTcb @ 0x14014EFA0 (TcpInspectFindAndReferenceTcb.c)
 * Callees:
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x140094B30 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x140094CF0 (TcpComputeHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpFindAndReferenceTcbHelper(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  __int64 v9; // rbx
  PRTL_DYNAMIC_HASH_TABLE *LockPartitionAtDpcLevel; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rdx
  _LIST_ENTRY *Blink; // r8
  _LIST_ENTRY *Flink; // rcx
  bool v15; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  v9 = (unsigned int)TcpComputeHashKey(a1, a2, a4, a5, a3, 1);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = (PRTL_DYNAMIC_HASH_TABLE *)TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable(LockPartitionAtDpcLevel[1], (unsigned int)v9, &Context);
        ;
        i = RtlGetNextEntryHashTable(LockPartitionAtDpcLevel[1], &Context) )
  {
    if ( !i )
    {
      v12 = 0LL;
      goto LABEL_11;
    }
    v12 = i - 2;
    if ( HIWORD(i[2].Signature) == a5 && WORD2(v12[4].Signature) == a3 && v12[1].Linkage.Flink == (_LIST_ENTRY *)a1 )
    {
      Blink = v12[1].Linkage.Blink;
      if ( Blink->Flink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
      {
        Flink = Blink[1].Flink;
        if ( *(_WORD *)(a1 + 24) != 23 )
        {
          v15 = LODWORD(Flink->Flink) == *(_DWORD *)a4;
          goto LABEL_9;
        }
        if ( Flink->Blink == *(_LIST_ENTRY **)(a4 + 8) )
          break;
      }
    }
LABEL_14:
    ;
  }
  v15 = Flink->Flink == *(_LIST_ENTRY **)a4;
LABEL_9:
  if ( !v15 )
    goto LABEL_14;
  if ( _InterlockedIncrement64((volatile signed __int64 *)&v12->Linkage.Blink) <= 1 )
    __fastfail(0xEu);
LABEL_11:
  result = v12;
  _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)->TableSize);
  return result;
}
