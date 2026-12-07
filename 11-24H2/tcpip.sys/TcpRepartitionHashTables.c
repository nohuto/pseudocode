/*
 * XREFs of TcpRepartitionHashTables
 * Callers:
 *     TcpRepartitionState
 * Callees:
 *     TcpCountSynRcvdInPartition
 *     TcpCountSynRcvdRetryInPartition
 *     TcpDropSynRcvdFromPartition
 *     TcpGetPartitionFromKey
 *     TcpRepartitionStandbyTcbHashTable
 *     TcpRepartitionTcbHashTable
 *     TcpRepartitionTimeWaitTcbHashTable
 *     TcpRepartitionTupleTable
 */

void __fastcall TcpRepartitionHashTables(unsigned __int16 a1)
{
  unsigned __int16 v2; // di
  __int64 v3; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v4; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE *PartitionFromKey; // r15
  _RTL_DYNAMIC_HASH_TABLE *v8; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v11; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v13; // rbx
  char *v14; // r14
  char *v15; // r15
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-50h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v17; // [rsp+48h] [rbp-28h] BYREF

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
        v6 = v5;
        if ( !v5 )
        {
          break;
        }
        PartitionFromKey = (PRTL_DYNAMIC_HASH_TABLE *)TcpGetPartitionFromKey(v5->Signature);
        if ( PartitionFromKey != (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + v3) )
        {
          RtlRemoveEntryHashTable(v4, v6, 0LL);
          RtlInsertEntryHashTable(PartitionFromKey[2], v6, v6->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v4, &Enumerator);
      TcpRepartitionTupleTable(v2);
      memset(&Enumerator, 0, sizeof(Enumerator));
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)((char *)PartitionTable + v3 + 8) + 120LL);
      RtlInitEnumerationHashTable(v8, &Enumerator);
      while ( 1 )
      {
        v9 = RtlEnumerateEntryHashTable(v8, &Enumerator);
        v10 = v9;
        if ( !v9 )
        {
          break;
        }
        v14 = TcpGetPartitionFromKey(v9->Signature);
        if ( v14 != (char *)PartitionTable + v3 )
        {
          TcpDropSynRcvdFromPartition((__int64)PartitionTable + v3, BYTE3(v10[5].Linkage.Flink) & 1, 0);
          TcpCountSynRcvdInPartition((__int64)v14, 0);
          if ( (BYTE3(v10[5].Linkage.Flink) & 1) != 0 )
          {
            TcpCountSynRcvdRetryInPartition((__int64)v14);
          }
          RtlRemoveEntryHashTable(v8, v10, 0LL);
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v14 + 1) + 120LL), v10, v10->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v8, &Enumerator);
      memset(&v17, 0, sizeof(v17));
      v11 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)((char *)PartitionTable + v3 + 16) + 120LL);
      RtlInitEnumerationHashTable(v11, &v17);
      while ( 1 )
      {
        v12 = RtlEnumerateEntryHashTable(v11, &v17);
        v13 = v12;
        if ( !v12 )
        {
          break;
        }
        v15 = TcpGetPartitionFromKey(v12->Signature);
        if ( v15 != (char *)PartitionTable + v3 )
        {
          RtlRemoveEntryHashTable(v11, v13, 0LL);
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v15 + 2) + 120LL), v13, v13->Signature, 0LL);
        }
      }
      RtlEndEnumerationHashTable(v11, &v17);
      TcpRepartitionStandbyTcbHashTable(v2, 0);
      TcpRepartitionStandbyTcbHashTable(v2, 1);
      TcpRepartitionTimeWaitTcbHashTable(v2, 0);
      TcpRepartitionTimeWaitTcbHashTable(v2++, 1);
      v3 += 192LL;
    }
    while ( v2 < a1 );
  }
}
