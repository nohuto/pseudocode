/*
 * XREFs of TcpRepartitionTupleTable @ 0x1400BF9E0
 * Callers:
 *     TcpRepartitionHashTables @ 0x1400BF4E8 (TcpRepartitionHashTables.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 */

void __fastcall TcpRepartitionTupleTable(unsigned __int16 a1)
{
  __int64 v1; // r14
  _RTL_DYNAMIC_HASH_TABLE *v2; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  __int64 v4; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rbx
  char *PartitionFromKey; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v1 = 192LL * a1;
  v2 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + v1 + 24);
  RtlInitEnumerationHashTable(v2, &Enumerator);
  while ( 1 )
  {
    v3 = RtlEnumerateEntryHashTable(v2, &Enumerator);
    v5 = v3;
    if ( !v3 )
      break;
    PartitionFromKey = TcpGetPartitionFromKey(v3->Signature, v4);
    if ( PartitionFromKey != (char *)PartitionTable + v1 )
    {
      RtlRemoveEntryHashTable(v2, v5, 0LL);
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(PartitionFromKey + 24), v5, v5->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v2, &Enumerator);
}
