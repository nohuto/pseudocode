/*
 * XREFs of TcpFindAndReferenceSynTcb
 * Callers:
 *     TcpGetConnectionObject
 *     TcpSetConnectionObject
 * Callees:
 *     INET_ADDR_EQUAL
 *     TcpComputeHashKey
 *     TcpGetAndReadLockPartitionAtDpcLevel
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceSynTcb(__int64 a1, __int64 a2, __int16 a3, const void *a4, __int16 a5)
{
  unsigned int v9; // ebx
  char *LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  __int16 v14; // [rsp+28h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  LOBYTE(v14) = 1;
  v9 = TcpComputeHashKey(a1, a2, (__int64)a4, a5, a3, v14);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)LockPartitionAtDpcLevel + 1) + 120LL),
              v9,
              &Context);
        ;
        i = RtlGetNextEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)LockPartitionAtDpcLevel + 1) + 120LL),
              &Context) )
  {
    if ( !i )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)LockPartitionAtDpcLevel + 8LL));
      return 0LL;
    }
    p_Blink = &i[-1].Linkage.Blink;
    if ( HIWORD(i[4].Signature) == a5
      && *((_WORD *)p_Blink + 66) == a3
      && p_Blink[9] == (_LIST_ENTRY *)a1
      && p_Blink[10] == (_LIST_ENTRY *)a2
      && INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), p_Blink + 14, a4) )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)p_Blink + 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)LockPartitionAtDpcLevel + 8LL));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  return p_Blink;
}
