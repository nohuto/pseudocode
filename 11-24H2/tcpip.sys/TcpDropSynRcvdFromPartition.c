/*
 * XREFs of TcpDropSynRcvdFromPartition
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpRemoveTcb
 *     TcpRepartitionHashTables
 *     TcpRepartitionTcbHashTable
 *     TcpShutdownSynTcb
 * Callees:
 *     TcpPartitionDelay
 */

void __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  unsigned int v3; // edx
  bool v4; // zf

  if ( a2 )
  {
    --*(_DWORD *)(a1 + 152);
  }
  if ( a3 )
  {
    --*(_DWORD *)(a1 + 156);
  }
  v3 = *(_DWORD *)(a1 + 148) - 1;
  v4 = *(_BYTE *)(a1 + 166) == 0;
  *(_DWORD *)(a1 + 148) = v3;
  if ( !v4
    && v3 < 2 * SynRcvdLimit
    && (v3 < (unsigned int)SynRcvdLimit >> 1 || *(_DWORD *)(a1 + 152) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
  {
    *(_BYTE *)(a1 + 165) = 1;
    TcpPartitionDelay(a1);
  }
}
