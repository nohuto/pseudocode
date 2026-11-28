/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x140063D10
 * Callers:
 *     TcpRemoveTcb @ 0x14005A2E0 (TcpRemoveTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpRepartitionTcbHashTable @ 0x1400964F8 (TcpRepartitionTcbHashTable.c)
 *     TcpShutdownSynTcb @ 0x1400BC504 (TcpShutdownSynTcb.c)
 *     TcpRepartitionHashTables @ 0x1400BF4E8 (TcpRepartitionHashTables.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1401559C4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  unsigned int v3; // edx
  bool v4; // zf
  __int64 result; // rax

  if ( a2 )
    --*(_DWORD *)(a1 + 152);
  if ( a3 )
    --*(_DWORD *)(a1 + 156);
  v3 = *(_DWORD *)(a1 + 148) - 1;
  v4 = *(_BYTE *)(a1 + 166) == 0;
  *(_DWORD *)(a1 + 148) = v3;
  if ( !v4 )
  {
    result = (unsigned int)(2 * SynRcvdLimit);
    if ( v3 < (unsigned int)result )
    {
      if ( v3 < (unsigned int)SynRcvdLimit >> 1
        || (result = (unsigned int)(3 * SynRcvdLimit) >> 3, *(_DWORD *)(a1 + 152) < (unsigned int)result) )
      {
        *(_BYTE *)(a1 + 165) = 1;
        return TcpPartitionDelay();
      }
    }
  }
  return result;
}
