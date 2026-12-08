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
        PFILE_OBJECT a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        char a7)
{
  _QWORD *FsContext; // r10
  _BYTE *FsContext2; // rax
  __int64 v10; // r11
  int v11; // ecx
  __int64 result; // rax

  FsContext = a2->FsContext;
  *a5 = FsContext;
  if ( FsContext )
  {
    FsContext2 = a2->FsContext2;
    v10 = FsContext[24];
    *a3 = v10;
    *a6 = FsContext2;
    *a4 = FsContext[23];
    if ( a7 )
    {
      v11 = *(_DWORD *)(v10 + 4);
      if ( (v11 & 1) == 0 )
      {
        if ( !FsContext2 || FsContext2[88] != 4 || (v11 & 2) == 0 )
        {
          NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
        }
        return (unsigned __int8)FsContext2[88];
      }
    }
    if ( FsContext2 )
    {
      return (unsigned __int8)FsContext2[88];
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
