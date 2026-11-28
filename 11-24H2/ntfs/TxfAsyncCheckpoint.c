/*
 * XREFs of TxfAsyncCheckpoint @ 0x140112BD0
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x140283160 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA4BC (TxfTransMgrCheckpoint.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x14027A710 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288FEC (TxfActOnAllDirtyFilesInRm.c)
 */

__int64 __fastcall TxfAsyncCheckpoint(int a1, const CLFS_LSN *a2)
{
  unsigned int v2; // ebx
  CLFS_LSN plsn1; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  plsn1.ullOffset = 0LL;
  v2 = 0;
  v7 = 0LL;
  if ( (a2[16].offset.idxRecord & 2) != 0 )
  {
    v2 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x318428u);
  }
  else
  {
    TxfComputeTargetLsnsForCheckpoint(a2, 2LL, &plsn1, &v7);
    if ( ClfsLsnGreater(&plsn1, a2 + 51) )
    {
      v2 = TxfActOnAllDirtyFilesInRm(a1, (__int64)a2, 0LL, 0LL);
      if ( !v2 )
        return (unsigned int)TxfTransMgrCheckpoint(a1, (int)a2, (int)&plsn1, (int)&v7, 0LL, 0, 0LL, 1, 0, 0);
    }
  }
  return v2;
}
