/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1400F69D0
 * Callers:
 *     TcpRepartitionTcbHashTable @ 0x140096138 (TcpRepartitionTcbHashTable.c)
 *     TcpInsertTcb @ 0x1400BB4A8 (TcpInsertTcb.c)
 *     TcpRepartitionHashTables @ 0x1400BF128 (TcpRepartitionHashTables.c)
 *     TcpInsertSynTcb @ 0x1400F6498 (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1401519C8 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x140151B28 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x140155BE4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 148) + 1;
  *(_DWORD *)(a1 + 148) = v2;
  if ( a2 )
    ++*(_DWORD *)(a1 + 156);
  if ( !*(_BYTE *)(a1 + 166) && v2 >= SynRcvdLimit )
  {
    result = (unsigned int)(3 * SynRcvdLimit);
    if ( v2 >= (unsigned int)result || *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 165) = 1;
      return TcpPartitionDelay();
    }
  }
  return result;
}
