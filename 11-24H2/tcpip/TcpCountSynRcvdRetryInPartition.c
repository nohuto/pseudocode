/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x140130970
 * Callers:
 *     TcpRepartitionTcbHashTable @ 0x140096138 (TcpRepartitionTcbHashTable.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1400B5B38 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1400B6A80 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionHashTables @ 0x1400BF128 (TcpRepartitionHashTables.c)
 * Callees:
 *     TcpPartitionDelay @ 0x140155BE4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r9d
  bool v2; // zf
  unsigned int v3; // r8d
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 152) + 1;
  v2 = *(_BYTE *)(a1 + 166) == 0;
  *(_DWORD *)(a1 + 152) = v1;
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 148);
    if ( v3 >= SynRcvdLimit )
    {
      result = (unsigned int)(3 * SynRcvdLimit);
      if ( v3 >= (unsigned int)result || v1 >= (unsigned int)SynRcvdLimit >> 1 )
      {
        *(_BYTE *)(a1 + 165) = 1;
        return TcpPartitionDelay();
      }
    }
  }
  return result;
}
