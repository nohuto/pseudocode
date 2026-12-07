/*
 * XREFs of NtfsDecodeFileObject
 * Callers:
 *     NtfsBypassIoEnableAndQuery
 *     NtfsBypassIoStreamResume
 *     NtfsChangeVolumeSize
 *     NtfsCleanVolumeMetadata
 *     NtfsCommonCleanup
 *     NtfsCommonDeviceControl
 *     NtfsCommonQueryQuota
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonWrite
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDeleteUsnJournal
 *     NtfsDismountVolume
 *     NtfsGetRepairState
 *     NtfsGetStatisticsEx
 *     NtfsGlobalSdUpdate
 *     NtfsInitiateRepair
 *     NtfsLookupStreamFromCluster
 *     NtfsMarkHandle
 *     NtfsOffloadWrite
 *     NtfsPerformHotFix
 *     NtfsRearrangeFile
 *     NtfsRepairCopies
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsSetRepairState
 *     NtfsSetShortNameBehavior
 *     NtfsShuffleFile
 *     NtfsToggleTraceVolume
 *     NtfsWaitForRepair
 *     NtfsWriteUsnReason
 *     NtfsZeroRange
 *     TxfCleanTxfDir
 *     TxfRedoCreateAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfUndoCreateAttr
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsRaiseStatusInternal
 */

__int64 __fastcall NtfsDecodeFileObject(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        char a7)
{
  __int64 v7; // r10
  __int64 v9; // rax
  __int64 v10; // r11
  int v11; // ecx
  __int64 result; // rax

  v7 = *(_QWORD *)(a2 + 24);
  *a5 = v7;
  if ( v7 )
  {
    v9 = *(_QWORD *)(a2 + 32);
    v10 = *(_QWORD *)(v7 + 192);
    *a3 = v10;
    *a6 = v9;
    *a4 = *(_QWORD *)(v7 + 184);
    if ( a7 )
    {
      v11 = *(_DWORD *)(v10 + 4);
      if ( (v11 & 1) == 0 )
      {
        if ( !v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0 )
        {
          NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
        }
        return *(unsigned __int8 *)(v9 + 88);
      }
    }
    if ( v9 )
    {
      return *(unsigned __int8 *)(v9 + 88);
    }
    return 5LL;
  }
  else
  {
    *a3 = 0LL;
    *a6 = 0LL;
    result = 1LL;
    *a4 = 0LL;
  }
  return result;
}
