/*
 * XREFs of TcpRepartitionTcbHashTable
 * Callers:
 *     TcpRepartitionHashTables
 * Callees:
 *     TcpCountSynRcvdInPartition
 *     TcpCountSynRcvdRetryInPartition
 *     TcpDropSynRcvdFromPartition
 *     TcpGetPartitionFromKey
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v4; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  char *PartitionFromKey; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = 192LL * a1;
  if ( a2 )
  {
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  }
  else
  {
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  }
  RtlInitEnumerationHashTable(v4, &Enumerator);
  while ( 1 )
  {
    v5 = RtlEnumerateEntryHashTable(v4, &Enumerator);
    v6 = v5;
    if ( !v5 )
    {
      break;
    }
    PartitionFromKey = TcpGetPartitionFromKey(v5->Signature);
    if ( PartitionFromKey != (char *)PartitionTable + v3 )
    {
      if ( !a2 && (v6[31].Signature & 8) != 0 )
      {
        TcpDropSynRcvdFromPartition(
          (__int64)PartitionTable + v3,
          (v6[31].Signature & 0x10) != 0,
          ((__int64)v6[3].Linkage.Blink & 0x1000) != 0);
        TcpCountSynRcvdInPartition((__int64)PartitionFromKey, ((__int64)v6[3].Linkage.Blink & 0x1000) != 0);
        if ( (v6[31].Signature & 0x10) != 0 )
        {
          TcpCountSynRcvdRetryInPartition((__int64)PartitionFromKey);
        }
      }
      RtlRemoveEntryHashTable(v4, v6, 0LL);
      if ( a2 )
      {
        v8 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 2);
      }
      else
      {
        v8 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 1);
      }
      RtlInsertEntryHashTable(v8, v6, v6->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v4, &Enumerator);
}
