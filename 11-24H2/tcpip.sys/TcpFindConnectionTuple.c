/*
 * XREFs of TcpFindConnectionTuple
 * Callers:
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpSelectWildcardPort
 * Callees:
 *     INETADDR_ISEQUAL
 */

__int64 __fastcall TcpFindConnectionTuple(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // rsi
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 24);
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 24), a3, &Context);
        i;
        i = RtlGetNextEntryHashTable(v3, &Context) )
  {
    if ( *(_WORD *)(a2 + 54) == HIWORD(i[2].Linkage.Flink)
      && *(_WORD *)(a2 + 26) == WORD1(i[1].Linkage.Flink)
      && INETADDR_ISEQUAL((const SOCKADDR *)&i[1], (const SOCKADDR *)(a2 + 24))
      && INETADDR_ISEQUAL((const SOCKADDR *)(v7 + 52), (const SOCKADDR *)(a2 + 52)) )
    {
      return v8;
    }
  }
  return v4;
}
