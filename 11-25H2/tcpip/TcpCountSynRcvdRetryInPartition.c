/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x140130B00
 * Callers:
 *     TcpRepartitionTcbHashTable @ 0x1400964F8 (TcpRepartitionTcbHashTable.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1400B5EF8 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1400B6E40 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionHashTables @ 0x1400BF4E8 (TcpRepartitionHashTables.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1401559C4 (TcpPartitionDelay.c)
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
