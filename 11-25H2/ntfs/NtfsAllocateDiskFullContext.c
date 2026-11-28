/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x140171C84
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsAllocateClustersPriv @ 0x1401332D0 (NtfsAllocateClustersPriv.c)
 *     NtfsCheckForAvailableSpace @ 0x140172090 (NtfsCheckForAvailableSpace.c)
 *     NtfsSetTPMap @ 0x140172AC0 (NtfsSetTPMap.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     MakeRoomForAttribute @ 0x1401B2B1C (MakeRoomForAttribute.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBDEC (NtfsFlushStreamThroughCache.c)
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 *     NtfsSetCompression @ 0x14021EBC4 (NtfsSetCompression.c)
 *     NtfsEnforceReservation @ 0x14021F9FC (NtfsEnforceReservation.c)
 *     NtfsFinishBuffers @ 0x14022E510 (NtfsFinishBuffers.c)
 *     TxfReserveSpaceForAbortPriv @ 0x140275ED0 (TxfReserveSpaceForAbortPriv.c)
 *     TxfScaleLogSize @ 0x140285100 (TxfScaleLogSize.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsAllocateDiskFullContext(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rcx
  _QWORD *result; // rax

  v6 = *(_DWORD **)(a1 + 480);
  result = v6;
  if ( v6 )
  {
    if ( *v6 != 1 )
    {
      ExFreePoolWithTag(v6, 0);
      *(_QWORD *)(a1 + 480) = 0LL;
      result = 0LL;
    }
  }
  if ( !result )
  {
    result = ExAllocatePoolWithTag(PoolType, 0x68uLL, 0x6146744Eu);
    if ( !result )
      return result;
    *(_DWORD *)result = 1;
    *(_QWORD *)(a1 + 480) = result;
  }
  result[10] = a2;
  result = *(_QWORD **)(a1 + 480);
  result[12] = a3;
  return result;
}
