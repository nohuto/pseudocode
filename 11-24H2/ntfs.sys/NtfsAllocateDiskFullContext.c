/*
 * XREFs of NtfsAllocateDiskFullContext
 * Callers:
 *     MakeRoomForAttribute
 *     NtfsAddAllocation
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsCheckForAvailableSpace
 *     NtfsCommonRead
 *     NtfsEnforceReservation
 *     NtfsFinishBuffers
 *     NtfsFlushStreamThroughCache
 *     NtfsPrepareSimpleBuffers
 *     NtfsSetCompression
 *     NtfsSetTPMap
 *     NtfsSetupUsnJournal
 *     NtfsUpdateFileQuota
 *     NtfsZeroRangeInStream
 *     TxfReserveSpaceForAbortPriv
 *     TxfScaleLogSize
 *     TxfStartRm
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
    result = ExAllocatePoolWithTag(PoolType, 0x68uLL, 'aFtN');
    if ( !result )
    {
      return result;
    }
    *(_DWORD *)result = 1;
    *(_QWORD *)(a1 + 480) = result;
  }
  result[10] = a2;
  result = *(_QWORD **)(a1 + 480);
  result[12] = a3;
  return result;
}
