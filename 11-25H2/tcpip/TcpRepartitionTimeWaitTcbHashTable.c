/*
 * XREFs of TcpRepartitionTimeWaitTcbHashTable @ 0x1400BF8C0
 * Callers:
 *     TcpRepartitionHashTables @ 0x1400BF4E8 (TcpRepartitionHashTables.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 */

void __fastcall TcpRepartitionTimeWaitTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v4; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v5; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  __int64 v7; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rbx
  char *PartitionFromKey; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = 192LL * a1;
  if ( a2 )
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  v5 = v4 + 1;
  RtlInitEnumerationHashTable(v5, &Enumerator);
  while ( 1 )
  {
    v6 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    v8 = v6;
    if ( !v6 )
      break;
    PartitionFromKey = TcpGetPartitionFromKey(v6->Signature, v7);
    if ( PartitionFromKey != (char *)PartitionTable + v3 )
    {
      RtlRemoveEntryHashTable(v5, v8, 0LL);
      if ( a2 )
        v10 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 2);
      else
        v10 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 1);
      RtlInsertEntryHashTable(v10 + 1, v8, v8->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
}
