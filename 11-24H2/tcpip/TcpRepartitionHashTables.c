/*
 * XREFs of TcpRepartitionHashTables @ 0x1400BF128
 * Callers:
 *     TcpRepartitionState @ 0x1400BCF5C (TcpRepartitionState.c)
 * Callees:
 *     TcpDropSynRcvdFromPartition @ 0x140063CD0 (TcpDropSynRcvdFromPartition.c)
 *     TcpGetPartitionFromKey @ 0x1400948A0 (TcpGetPartitionFromKey.c)
 *     TcpRepartitionTcbHashTable @ 0x140096138 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1400BF3F0 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1400BF500 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTupleTable @ 0x1400BF620 (TcpRepartitionTupleTable.c)
 *     TcpCountSynRcvdInPartition @ 0x1400F69D0 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140130970 (TcpCountSynRcvdRetryInPartition.c)
 */

void __fastcall TcpRepartitionHashTables(unsigned __int16 a1)
{
  unsigned __int16 v2; // di
  __int64 v3; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v4; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  __int64 v6; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE *PartitionFromKey; // r15
  _RTL_DYNAMIC_HASH_TABLE *v9; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  __int64 v11; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v13; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  __int64 v15; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  char *v19; // r14
  char *v20; // r15
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-50h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v22; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v3 = 0LL;
    do
    {
      TcpRepartitionTcbHashTable(v2, 0);
      memset(&Enumerator, 0, sizeof(Enumerator));
      v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
      RtlInitEnumerationHashTable(v4, &Enumerator);
      while ( 1 )
      {
        v5 = RtlEnumerateEntryHashTable(v4, &Enumerator);
        v7 = v5;
        if ( !v5 )
          break;
        PartitionFromKey = (PRTL_DYNAMIC_HASH_TABLE *)TcpGetPartitionFromKey(v5->Signature, v6);
        if ( PartitionFromKey != (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + v3) )
        {
          RtlRemoveEntryHashTable(v4, v7, 0LL);
          RtlInsertEntryHashTable(PartitionFromKey[2], v7, v7->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v4, &Enumerator);
      TcpRepartitionTupleTable(v2);
      memset(&Enumerator, 0, sizeof(Enumerator));
      v9 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)((char *)PartitionTable + v3 + 8) + 120LL);
      RtlInitEnumerationHashTable(v9, &Enumerator);
      while ( 1 )
      {
        v10 = RtlEnumerateEntryHashTable(v9, &Enumerator);
        v12 = v10;
        if ( !v10 )
          break;
        v19 = TcpGetPartitionFromKey(v10->Signature, v11);
        if ( v19 != (char *)PartitionTable + v3 )
        {
          TcpDropSynRcvdFromPartition((__int64)PartitionTable + v3, BYTE3(v12[5].Linkage.Flink) & 1, 0);
          TcpCountSynRcvdInPartition(v19, 0LL);
          if ( (BYTE3(v12[5].Linkage.Flink) & 1) != 0 )
            TcpCountSynRcvdRetryInPartition(v19);
          RtlRemoveEntryHashTable(v9, v12, 0LL);
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v19 + 1) + 120LL), v12, v12->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v9, &Enumerator);
      memset(&v22, 0, sizeof(v22));
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)((char *)PartitionTable + v3 + 16) + 120LL);
      RtlInitEnumerationHashTable(v13, &v22);
      while ( 1 )
      {
        v14 = RtlEnumerateEntryHashTable(v13, &v22);
        v16 = v14;
        if ( !v14 )
          break;
        v20 = TcpGetPartitionFromKey(v14->Signature, v15);
        if ( v20 != (char *)PartitionTable + v3 )
        {
          RtlRemoveEntryHashTable(v13, v16, 0LL);
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v20 + 2) + 120LL), v16, v16->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v13, &v22);
      TcpRepartitionStandbyTcbHashTable(v2, 0LL);
      LOBYTE(v17) = 1;
      TcpRepartitionStandbyTcbHashTable(v2, v17);
      TcpRepartitionTimeWaitTcbHashTable(v2, 0LL);
      LOBYTE(v18) = 1;
      TcpRepartitionTimeWaitTcbHashTable(v2++, v18);
      v3 += 192LL;
    }
    while ( v2 < a1 );
  }
}
