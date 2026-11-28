/*
 * XREFs of NtfsUserFsRequest @ 0x1401FDD70
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1401FDB60 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsTelemetryFeatureUsage @ 0x1400321A0 (NtfsTelemetryFeatureUsage.c)
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003D038 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003D658 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003D9D8 (NtfsGetRepairState.c)
 *     McTemplateU0pppdd_EtwWriteTransfer @ 0x140041EE4 (McTemplateU0pppdd_EtwWriteTransfer.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1400B8098 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsSetBootloaderAccessed @ 0x1400B8924 (NtfsSetBootloaderAccessed.c)
 *     NtfsUnlockVolume @ 0x1400B8AE0 (NtfsUnlockVolume.c)
 *     NtfsSetExtendedDasdIo @ 0x1400B931C (NtfsSetExtendedDasdIo.c)
 *     NtfsSetBreakOnCorrupt @ 0x1400B94EC (NtfsSetBreakOnCorrupt.c)
 *     NtfsToggleTraceVolume @ 0x1400BA138 (NtfsToggleTraceVolume.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsEncryptionKeyCtl @ 0x1400D7E2C (NtfsEncryptionKeyCtl.c)
 *     NtfsGlobalCorruptionHandling @ 0x1400D8760 (NtfsGlobalCorruptionHandling.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1400DCD8C (NtfsRepairCopies.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsGlobalSdUpdate @ 0x1400EEED8 (NtfsGlobalSdUpdate.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsReadFileUsnData @ 0x14013B7D0 (NtfsReadFileUsnData.c)
 *     NtfsDeleteObjectId @ 0x14016069C (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x140160B14 (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x140161EA4 (NtfsCreateOrGetObjectId.c)
 *     NtfsGetReparsePoint @ 0x1401BCED0 (NtfsGetReparsePoint.c)
 *     NtfsRepairStorageReserve @ 0x1401C7E50 (NtfsRepairStorageReserve.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C98AC (NtfsQueryAllocatedRanges.c)
 *     NtfsGetMftRecord @ 0x1401CDF80 (NtfsGetMftRecord.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7A10 (NtfsWriteUsnCloseRecord.c)
 *     NtfsIsVolumeMounted @ 0x140204D5C (NtfsIsVolumeMounted.c)
 *     NtfsDeleteStorageReserve @ 0x140212FF0 (NtfsDeleteStorageReserve.c)
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 *     NtfsSetCompression @ 0x14021EBC4 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x14022D8B0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x140232720 (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryUsnJournal @ 0x14023D8A0 (NtfsQueryUsnJournal.c)
 *     NtfsOplockRequest @ 0x14023EFF0 (NtfsOplockRequest.c)
 *     NtfsQueryFileRegions @ 0x14023FC80 (NtfsQueryFileRegions.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244C90 (NtfsGetVolumeBitmap.c)
 *     NtfsGetVolumeData @ 0x140248E08 (NtfsGetVolumeData.c)
 *     NtfsDefragFile @ 0x140249558 (NtfsDefragFile.c)
 *     NtfsFileLevelTrim @ 0x14024F7E0 (NtfsFileLevelTrim.c)
 *     NtfsQueryFileLayout @ 0x1402540B8 (NtfsQueryFileLayout.c)
 *     NtfsSetReparsePointEx @ 0x14025526C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x1402556B8 (NtfsSetReparsePoint.c)
 *     NtfsMarkHandle @ 0x1402579E4 (NtfsMarkHandle.c)
 *     NtfsIsVolumeDirty @ 0x14025B628 (NtfsIsVolumeDirty.c)
 *     NtfsSetSparse @ 0x14025BA14 (NtfsSetSparse.c)
 *     NtfsZeroRange @ 0x14025C91C (NtfsZeroRange.c)
 *     TxfFsctl @ 0x140260B48 (TxfFsctl.c)
 *     NtfsQueryRetrievalPointers @ 0x140261790 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetCompression @ 0x140261BF4 (NtfsGetCompression.c)
 *     NtfsEncryptionFsctl @ 0x140266778 (NtfsEncryptionFsctl.c)
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 *     NtfsManageBypassIo @ 0x1402692EC (NtfsManageBypassIo.c)
 *     NtfsEnumerateUsnData @ 0x14026A2BC (NtfsEnumerateUsnData.c)
 *     NtfsQueryStorageReserve @ 0x14026A868 (NtfsQueryStorageReserve.c)
 *     NtfsOffloadRead @ 0x14026CD34 (NtfsOffloadRead.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsSendFileTypeNotification @ 0x140270704 (NtfsSendFileTypeNotification.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsGetRetrievalPointerBase @ 0x140276884 (NtfsGetRetrievalPointerBase.c)
 *     NtfsQueryPersistentVolumeState @ 0x140278658 (NtfsQueryPersistentVolumeState.c)
 *     NtfsSetObjectId @ 0x14027B050 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x14028074C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCreateUsnJournal @ 0x140283C34 (NtfsCreateUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     NtfsCheckForSection @ 0x14028CC70 (NtfsCheckForSection.c)
 *     NtfsGetStatistics @ 0x14028D020 (NtfsGetStatistics.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x14028F4E8 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsReadRawEncrypted @ 0x1402944C4 (NtfsReadRawEncrypted.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1402976DC (NtfsQueryFileMetadataOptimization.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297BF8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryCachedRuns @ 0x140298428 (NtfsQueryCachedRuns.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298C14 (NtfsSetZeroOnDeallocate.c)
 *     NtfsLockVolume @ 0x1402994B4 (NtfsLockVolume.c)
 *     NtfsReadFromPlex @ 0x140299B20 (NtfsReadFromPlex.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x14029A808 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsQueryDirectAccessExtents @ 0x14029ABE4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsScrubData @ 0x14029B2D8 (NtfsScrubData.c)
 *     NtfsQueryRegionInfo @ 0x14029C704 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x14029D2A0 (NtfsQueryStorageClasses.c)
 *     NtfsSparseOverAllocate @ 0x14029D71C (NtfsSparseOverAllocate.c)
 *     NtfsMarkVolumeDirty @ 0x1402A10F8 (NtfsMarkVolumeDirty.c)
 *     NtfsSetPersistentVolumeState @ 0x1402A2B04 (NtfsSetPersistentVolumeState.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1402A4F60 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsGetBootAreaInfo @ 0x1402A5548 (NtfsGetBootAreaInfo.c)
 *     NtfsCleanVolumeMetadata @ 0x1402A5B8C (NtfsCleanVolumeMetadata.c)
 *     NtfsWriteUsnReason @ 0x1402A642C (NtfsWriteUsnReason.c)
 *     NtfsGetStatisticsEx @ 0x1402A72F4 (NtfsGetStatisticsEx.c)
 *     NtfsSetShortNameBehavior @ 0x1402A8238 (NtfsSetShortNameBehavior.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC7C8 (NtfsLookupStreamFromCluster.c)
 */

__int64 __fastcall NtfsUserFsRequest(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 result; // rax
  unsigned __int64 v9; // rdx
  char *v10; // rcx
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // r8d

  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_DWORD *)(v6 + 24);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
  {
    McTemplateU0pppdd_EtwWriteTransfer(
      v6,
      &fsctrl_c1483,
      a2,
      a1,
      *(_QWORD *)(a1 + 96),
      *(unsigned __int8 *)(v6 + 1),
      *(_DWORD *)(v6 + 24));
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    if ( v7 == 590432 )
      return NtfsGlobalCorruptionHandling(a1, (unsigned __int64)a2, a3);
    if ( v7 == 590852 )
      return NtfsEncryptionKeyCtl(a1, (unsigned __int64)a2);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x12085Eu);
    v13 = -1073741808;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_168:
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v13, a2 != 0LL, 0);
      return v13;
    }
    v14 = 1181791;
    goto LABEL_167;
  }
  switch ( v7 )
  {
    case 0x9002Cu:
LABEL_160:
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, a2 != 0LL, 1);
      return 0LL;
    case 0x900BBu:
      LOBYTE(a3) = 1;
      return NtfsReadUsnJournal(a1, a2, a3, 0LL);
    case 0x90240u:
      return NtfsOplockRequest(a1, a2);
  }
  if ( v7 <= 0x90120 )
  {
    if ( v7 == 590112 )
      return NtfsPrefetchFile(a1);
    switch ( v7 )
    {
      case 0x90000u:
      case 0x90004u:
      case 0x90008u:
      case 0x9000Cu:
      case 0x90010u:
      case 0x90014u:
      case 0x90050u:
      case 0x9005Cu:
        return NtfsOplockRequest(a1, a2);
      case 0x90018u:
        result = NtfsLockVolume(a1, a2);
        break;
      case 0x9001Cu:
        result = NtfsUnlockVolume(a1, (unsigned __int64)a2);
        break;
      case 0x90020u:
        v9 = (unsigned __int64)a2;
        v10 = (char *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
          return NtfsPostRequest(v10, v9, 1, 0);
        result = NtfsDismountVolume(a1, (unsigned __int64)a2);
        break;
      case 0x90028u:
        result = NtfsIsVolumeMounted(a1, a2);
        break;
      case 0x90030u:
        result = NtfsMarkVolumeDirty(a1, a2);
        break;
      case 0x9003Bu:
        result = NtfsQueryRetrievalPointers(a1, a2);
        break;
      case 0x9003Cu:
        result = NtfsGetCompression(a1);
        break;
      case 0x9004Fu:
        result = NtfsSetBootloaderAccessed(a1, (unsigned __int64)a2);
        break;
      case 0x90060u:
        result = NtfsGetStatistics(a1, a2);
        break;
      case 0x90064u:
        result = NtfsGetVolumeData(a1, a2);
        break;
      case 0x90068u:
        result = NtfsGetMftRecord(a1, a2);
        break;
      case 0x9006Fu:
        result = NtfsGetVolumeBitmap(a1);
        break;
      case 0x90073u:
        result = NtfsGetRetrievalPointers(a1, a2, 0LL);
        break;
      case 0x90074u:
        result = NtfsDefragFile(a1, a2);
        break;
      case 0x90078u:
        result = NtfsIsVolumeDirty(a1, a2);
        break;
      case 0x90083u:
        result = NtfsSetExtendedDasdIo(a1, (unsigned __int64)a2);
        break;
      case 0x9008Fu:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsFindFilesOwnedBySid(a1);
        break;
      case 0x90098u:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsSetObjectId(a1);
        break;
      case 0x9009Cu:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsGetObjectId(a1, a2);
        break;
      case 0x900A0u:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsDeleteObjectId(a1, (unsigned __int64)a2);
        break;
      case 0x900A4u:
        result = NtfsSetReparsePoint(a1);
        break;
      case 0x900A8u:
        result = NtfsGetReparsePoint(a1, (unsigned __int64)a2);
        break;
      case 0x900ACu:
        result = NtfsDeleteReparsePoint(a1);
        break;
      case 0x900B3u:
        result = NtfsEnumerateUsnData(a1, a2);
        break;
      case 0x900BCu:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsSetObjectIdExtendedInfo(a1, a2);
        break;
      case 0x900C0u:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsCreateOrGetObjectId(a1, a2);
        break;
      case 0x900C4u:
        result = NtfsSetSparse(a1);
        break;
      case 0x900D7u:
        result = NtfsSetEncryption(a1);
        break;
      case 0x900DBu:
        result = NtfsEncryptionFsctl(a1, a2);
        break;
      case 0x900DFu:
        result = NtfsWriteRawEncrypted(a1);
        break;
      case 0x900E3u:
        result = NtfsReadRawEncrypted(a1);
        break;
      case 0x900E7u:
        result = NtfsCreateUsnJournal(a1);
        break;
      case 0x900EBu:
        result = NtfsReadFileUsnData(a1, (unsigned __int64)a2);
        break;
      case 0x900EFu:
        result = NtfsWriteUsnCloseRecord(a1, (unsigned __int64)a2);
        break;
      case 0x900F0u:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsChangeVolumeSize(a1, (unsigned __int64)a2, 0);
        break;
      case 0x900F4u:
        result = NtfsQueryUsnJournal(a1, a2);
        break;
      case 0x900F8u:
        result = NtfsDeleteUsnJournal(a1, a2);
        break;
      case 0x900FCu:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsMarkHandle((PVOID)a1, a2);
        break;
      default:
        goto LABEL_148;
    }
    return result;
  }
  if ( v7 <= 0x902B0 )
  {
    if ( v7 != 590512 )
    {
      switch ( v7 )
      {
        case 0x90194u:
          NtfsTelemetryFeatureUsage(v7, a1);
          result = NtfsSetZeroOnDeallocate(a1);
          break;
        case 0x90198u:
          result = NtfsSetRepairState(a1, (unsigned __int64)a2);
          break;
        case 0x9019Cu:
          result = NtfsGetRepairState(a1, a2);
          break;
        case 0x901A0u:
          result = NtfsWaitForRepair(a1, (unsigned __int64)a2);
          break;
        case 0x901A8u:
          result = NtfsInitiateRepair(a1, (unsigned __int64)a2);
          break;
        case 0x901B0u:
          NtfsTelemetryFeatureUsage(v7, a1);
          result = NtfsChangeVolumeSize(a1, (unsigned __int64)a2, 1);
          break;
        case 0x901B4u:
          NtfsTelemetryFeatureUsage(v7, a1);
          result = NtfsSetShortNameBehavior(a1, a2);
          break;
        case 0x901ECu:
          result = NtfsResetVolsnapBehaviorForVolume(a1, a2);
          break;
        case 0x901F4u:
          result = NtfsGlobalSdUpdate(a1, a2);
          break;
        case 0x901F8u:
        case 0x90200u:
          goto LABEL_125;
        case 0x901FCu:
          NtfsTelemetryFeatureUsage(v7, a1);
          v9 = (unsigned __int64)a2;
          v10 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
            return NtfsPostRequest(v10, v9, 1, 0);
          result = NtfsLookupStreamFromCluster(a1, a2);
          break;
        case 0x90204u:
          result = NtfsSendFileTypeNotification(a1, a2);
          break;
        case 0x90230u:
          result = NtfsGetBootAreaInfo(a1, a2);
          break;
        case 0x90234u:
          result = NtfsGetRetrievalPointerBase(a1, a2);
          break;
        case 0x90238u:
          result = NtfsSetPersistentVolumeState(a1, a2);
          break;
        case 0x9023Cu:
          result = NtfsQueryPersistentVolumeState(a1, a2);
          break;
        case 0x90260u:
          result = NtfsCorruptionHandling(a1, a2);
          break;
        case 0x90270u:
          result = NtfsSetPurgeFailureMode(a1, a2);
          break;
        case 0x90277u:
          NtfsTelemetryFeatureUsage(v7, a1);
          result = NtfsQueryFileLayout(a1, a2);
          break;
        case 0x90284u:
          result = NtfsQueryFileRegions(a1, a2);
          break;
        default:
          goto LABEL_148;
      }
      return result;
    }
    v9 = (unsigned __int64)a2;
    v10 = (char *)a1;
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      return NtfsScrubData(a1, a2);
    return NtfsPostRequest(v10, v9, 1, 0);
  }
  if ( v7 <= 0x903D4 )
  {
    if ( v7 == 590804 )
    {
      NtfsTelemetryFeatureUsage(0x903D4u, a1);
      return NtfsQueryVolumeNumaInfo(a1, (unsigned __int64)a2);
    }
    else
    {
      switch ( v7 )
      {
        case 0x902D0u:
          result = NtfsWriteUsnReason(a1, a2);
          break;
        case 0x902ECu:
          result = NtfsQueryStorageClasses(a1, a2);
          break;
        case 0x902F0u:
          result = NtfsQueryRegionInfo(a1, a2);
          break;
        case 0x902F4u:
          result = NtfsUsnTrackModifiedRanges(a1);
          break;
        case 0x90348u:
          result = NtfsCheckForSection(a1, a2);
          break;
        case 0x9034Cu:
          result = NtfsSparseOverAllocate(a1, a2);
          break;
        case 0x9035Cu:
          v9 = (unsigned __int64)a2;
          v10 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
            return NtfsPostRequest(v10, v9, 1, 0);
          result = NtfsInitiateFileMetadataOptimization(a1, a2);
          break;
        case 0x90360u:
          v9 = (unsigned __int64)a2;
          v10 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
            return NtfsPostRequest(v10, v9, 1, 0);
          result = NtfsQueryFileMetadataOptimization(a1, a2);
          break;
        case 0x9037Cu:
          result = NtfsCleanVolumeMetadata(a1, a2);
          break;
        case 0x9038Cu:
          result = NtfsGetStatisticsEx(a1, a2);
          break;
        case 0x9039Bu:
          NtfsTelemetryFeatureUsage(v7, a1);
          result = NtfsQueryDirectAccessExtents(a1, a2);
          break;
        case 0x903ABu:
          LOBYTE(a4) = 1;
          result = NtfsReadUsnJournal(a1, a2, 1LL, a4);
          break;
        default:
          goto LABEL_148;
      }
    }
    return result;
  }
  if ( v7 <= 0x91FF8 )
  {
    if ( v7 == 598008 )
      return NtfsSetBreakOnCorrupt(a1, (unsigned __int64)a2, 1);
    switch ( v7 )
    {
      case 0x903ECu:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsQueryBadRanges(a1, a2);
        break;
      case 0x903F0u:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsSetDaxAllocAlignmentHint(a1, a2);
        break;
      case 0x9040Cu:
        result = NtfsSetReparsePointEx(a1);
        break;
      case 0x90410u:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsDefineStorageReserve((_DWORD *)a1, (unsigned __int64)a2);
        break;
      case 0x90414u:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsQueryStorageReserve(a1, a2);
        break;
      case 0x90418u:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsDeleteStorageReserve(a1, a2);
        break;
      case 0x9041Cu:
        NtfsTelemetryFeatureUsage(v7, a1);
        result = NtfsRepairStorageReserve(a1, (unsigned __int64)a2);
        break;
      case 0x9042Bu:
        LOBYTE(a3) = 1;
        result = NtfsGetRetrievalPointers(a1, a2, a3);
        break;
      case 0x9042Cu:
        goto LABEL_160;
      case 0x90447u:
        result = NtfsQueryCachedRuns(a1, a2);
        break;
      case 0x90448u:
        result = NtfsManageBypassIo(a1);
        break;
      default:
        goto LABEL_148;
    }
    return result;
  }
  if ( v7 > 0x980C8 )
  {
    if ( v7 > 0x98268 )
    {
      switch ( v7 )
      {
        case 0x9C040u:
          v9 = (unsigned __int64)a2;
          v10 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
            return NtfsSetCompression(a1);
          return NtfsPostRequest(v10, v9, 1, 0);
        case 0x9C2B4u:
          v9 = (unsigned __int64)a2;
          v10 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
            return NtfsRepairCopies(a1, a2);
          return NtfsPostRequest(v10, v9, 1, 0);
        case 0x9C340u:
          NtfsTelemetryFeatureUsage(0x9C340u, a1);
          return NtfsShuffleFile((_DWORD *)a1, (unsigned __int64)a2);
        case 0x9C420u:
          NtfsTelemetryFeatureUsage(0x9C420u, a1);
          return NtfsRearrangeFile((_DWORD *)a1, a2);
      }
      goto LABEL_148;
    }
    if ( v7 == 623208 )
    {
      NtfsTelemetryFeatureUsage(0x98268u, a1);
      return NtfsOffloadWrite(a1, a2);
    }
    switch ( v7 )
    {
      case 0x98144u:
      case 0x9815Cu:
      case 0x98164u:
        goto LABEL_125;
      case 0x98150u:
      case 0x98154u:
      case 0x98158u:
      case 0x98168u:
      case 0x98178u:
      case 0x9817Cu:
        NtfsTelemetryFeatureUsage(v7, a1);
        if ( (dword_140099978 & 0x800000) != 0 )
          return TxfFsctl(a1);
        v13 = -1073741637;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x120776u);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_168;
        v14 = 1181559;
        break;
      case 0x98208u:
        return NtfsFileLevelTrim(a1, a2);
      default:
        goto LABEL_148;
    }
LABEL_167:
    NtfsStatusTraceAndDebugInternal(a1, v13, v14);
    goto LABEL_168;
  }
  if ( v7 == 622792 )
    return NtfsZeroRange(a1, a2);
  if ( v7 > 0x9416C )
  {
    if ( v7 != 606576 && v7 != 606604 && v7 != 606688 && v7 != 606692 )
    {
      if ( v7 == 606820 )
      {
        NtfsTelemetryFeatureUsage(0x94264u, a1);
        return NtfsOffloadRead(a1, a2);
      }
      goto LABEL_148;
    }
  }
  else if ( v7 != 606572 )
  {
    if ( v7 <= 0x9411E )
    {
      if ( v7 == 606494 )
        return NtfsReadFromPlex(a1, (int)a2);
      v11 = v7 - 598012;
      if ( !v11 )
        return NtfsSetBreakOnCorrupt(a1, (unsigned __int64)a2, 0);
      v12 = v11 - 8;
      if ( !v12 )
        return NtfsToggleTraceVolume(a1, (unsigned __int64)a2);
      if ( v12 == 8395 )
        return NtfsQueryAllocatedRanges(a1, (unsigned __int64)a2, a3);
      goto LABEL_148;
    }
    if ( v7 != 606536 && v7 != 606560 )
    {
LABEL_148:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x12084Cu);
      v13 = -1073741808;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_168;
      v14 = 1181773;
      goto LABEL_167;
    }
  }
LABEL_125:
  NtfsTelemetryFeatureUsage(v7, a1);
  return TxfFsctl(a1);
}
