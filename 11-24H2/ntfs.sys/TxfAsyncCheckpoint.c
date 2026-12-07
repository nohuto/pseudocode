/*
 * XREFs of TxfAsyncCheckpoint
 * Callers:
 *     TxfCriticalRmWorkItem
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfActOnAllDirtyFilesInRm
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfTransMgrCheckpoint
 */

__int64 __fastcall TxfAsyncCheckpoint(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  CLFS_LSN plsn1; // [rsp+68h] [rbp+10h] BYREF
  CLFS_LSN v7; // [rsp+70h] [rbp+18h] BYREF

  plsn1.Internal = 0LL;
  v2 = 0;
  v7.Internal = 0LL;
  if ( (*(_DWORD *)(a2 + 128) & 2) != 0 )
  {
    v2 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x318428u);
    }
  }
  else
  {
    TxfComputeTargetLsnsForCheckpoint(a2, 2, &plsn1, &v7);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a2 + 408)) )
    {
      v2 = TxfActOnAllDirtyFilesInRm(a1, a2, 6, &plsn1, 0LL, 0LL);
      if ( !v2 )
      {
        return (unsigned int)TxfTransMgrCheckpoint(a1, a2, &plsn1, &v7, 0LL, 0, 0LL, 1, 0, 0);
      }
    }
  }
  return v2;
}
