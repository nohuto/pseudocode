/*
 * XREFs of TcpRepartitionTcbHashTable @ 0x1400964F8
 * Callers:
 *     TcpRepartitionHashTables @ 0x1400BF4E8 (TcpRepartitionHashTables.c)
 * Callees:
 *     TcpDropSynRcvdFromPartition @ 0x140063D10 (TcpDropSynRcvdFromPartition.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     TcpCountSynRcvdInPartition @ 0x1400F6C70 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x140130B00 (TcpCountSynRcvdRetryInPartition.c)
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v4; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  __int64 v6; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  char *PartitionFromKey; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = 192LL * a1;
  if ( a2 )
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  RtlInitEnumerationHashTable(v4, &Enumerator);
  while ( 1 )
  {
    v5 = RtlEnumerateEntryHashTable(v4, &Enumerator);
    v7 = v5;
    if ( !v5 )
      break;
    PartitionFromKey = TcpGetPartitionFromKey(v5->Signature, v6);
    if ( PartitionFromKey != (char *)PartitionTable + v3 )
    {
      if ( !a2 && (v7[31].Signature & 8) != 0 )
      {
        TcpDropSynRcvdFromPartition(
          (__int64)PartitionTable + v3,
          (v7[31].Signature & 0x10) != 0,
          ((__int64)v7[3].Linkage.Blink & 0x1000) != 0);
        TcpCountSynRcvdInPartition(PartitionFromKey, ((__int64)v7[3].Linkage.Blink & 0x1000) != 0);
        if ( (v7[31].Signature & 0x10) != 0 )
          TcpCountSynRcvdRetryInPartition(PartitionFromKey);
      }
      RtlRemoveEntryHashTable(v4, v7, 0LL);
      if ( a2 )
        v9 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 2);
      else
        v9 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 1);
      RtlInsertEntryHashTable(v9, v7, v7->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v4, &Enumerator);
}
