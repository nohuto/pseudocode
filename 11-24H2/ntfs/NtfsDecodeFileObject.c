/*
 * XREFs of NtfsDecodeFileObject @ 0x14001C4A0
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003D038 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003D658 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003D9D8 (NtfsGetRepairState.c)
 *     NtfsToggleTraceVolume @ 0x1400BA138 (NtfsToggleTraceVolume.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1400C475C (NtfsBypassIoEnableAndQuery.c)
 *     NtfsBypassIoStreamResume @ 0x1400C51C0 (NtfsBypassIoStreamResume.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1400DCD8C (NtfsRepairCopies.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsGlobalSdUpdate @ 0x1400EEED8 (NtfsGlobalSdUpdate.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     TxfRedoCreateAttr @ 0x14011761C (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsCommonSetVolumeInfo @ 0x140125B40 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1F20 (TxfUndoCreateAttr.c)
 *     NtfsDefragFile @ 0x140249638 (NtfsDefragFile.c)
 *     NtfsMarkHandle @ 0x140257AC4 (NtfsMarkHandle.c)
 *     NtfsZeroRange @ 0x14025C9FC (NtfsZeroRange.c)
 *     TxfCleanTxfDir @ 0x14025FF68 (TxfCleanTxfDir.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1402A4FF0 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsCleanVolumeMetadata @ 0x1402A5C1C (NtfsCleanVolumeMetadata.c)
 *     NtfsWriteUsnReason @ 0x1402A64BC (NtfsWriteUsnReason.c)
 *     NtfsGetStatisticsEx @ 0x1402A7384 (NtfsGetStatisticsEx.c)
 *     NtfsSetShortNameBehavior @ 0x1402A82C8 (NtfsSetShortNameBehavior.c)
 *     NtfsCommonSetEa @ 0x1402ABE70 (NtfsCommonSetEa.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC858 (NtfsLookupStreamFromCluster.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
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
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
        return *(unsigned __int8 *)(v9 + 88);
      }
    }
    if ( v9 )
      return *(unsigned __int8 *)(v9 + 88);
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
