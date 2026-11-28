/*
 * XREFs of TxfPurgeDataStream @ 0x140053EB4
 * Callers:
 *     TxfPrepareToMoveAttribute @ 0x1402A25D0 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     TxfFloatNonpagedScb @ 0x14010FD08 (TxfFloatNonpagedScb.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall TxfPurgeDataStream(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  int i; // edi
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = a2;
  v3 = a1;
  for ( i = 1; ; --i )
  {
    result = NtfsPurgeCacheSection(a1, a2, 0LL, 0LL, 0);
    if ( (_BYTE)result )
      break;
    v5 = *(_QWORD *)(v3 + 392);
    if ( v5 )
    {
      if ( (*(_DWORD *)(v5 + 16) & 8) != 0 )
        break;
    }
    if ( !i )
      break;
    TxfFloatNonpagedScb(v3, v2);
    a2 = v2;
    a1 = v3;
  }
  return result;
}
