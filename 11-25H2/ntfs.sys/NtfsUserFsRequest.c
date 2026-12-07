/*
 * XREFs of NtfsUserFsRequest
 * Callers:
 *     NtfsCommonFileSystemControl
 * Callees:
 *     McTemplateU0pppdd_EtwWriteTransfer
 *     NtfsChangeVolumeSize
 *     NtfsCheckForSection
 *     NtfsCleanVolumeMetadata
 *     NtfsCorruptionHandling
 *     NtfsCreateOrGetObjectId
 *     NtfsCreateUsnJournal
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDeleteObjectId
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUsnJournal
 *     NtfsDismountVolume
 *     NtfsEncryptionFsctl
 *     NtfsEncryptionKeyCtl
 *     NtfsEnumerateUsnData
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFileLevelTrim
 *     NtfsFindFilesOwnedBySid
 *     NtfsGetBootAreaInfo
 *     NtfsGetCompression
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalCorruptionHandling
 *     NtfsGlobalSdUpdate
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsLockVolume
 *     NtfsLookupStreamFromCluster
 *     NtfsManageBypassIo
 *     NtfsMarkHandle
 *     NtfsMarkVolumeDirty
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOplockRequest
 *     NtfsPostRequest
 *     NtfsPrefetchFile
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryFileLayout
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryStorageClasses
 *     NtfsQueryStorageReserve
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsRepairCopies
 *     NtfsRepairStorageReserve
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsScrubData
 *     NtfsSendFileTypeNotification
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetExtendedDasdIo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetPersistentVolumeState
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetShortNameBehavior
 *     NtfsSetSparse
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryFeatureUsage
 *     NtfsToggleTraceVolume
 *     NtfsUnlockVolume
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWaitForRepair
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnReason
 *     NtfsZeroRange
 *     TxfFsctl
 */

__int64 __fastcall NtfsUserFsRequest(__int64 a1, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int LowPart; // edi
  __int64 result; // rax
  _IRP *v8; // rdx
  char *v9; // rcx
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // r8d

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
  {
    McTemplateU0pppdd_EtwWriteTransfer(
      (__int64)CurrentStackLocation,
      &fsctrl_c1483,
      Irp,
      a1,
      *(_QWORD *)(a1 + 96),
      CurrentStackLocation->MinorFunction,
      CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    if ( LowPart == 590432 )
    {
      return NtfsGlobalCorruptionHandling(a1, Irp);
    }
    if ( LowPart == 590852 )
    {
      return NtfsEncryptionKeyCtl(a1, Irp);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x12085Eu);
    }
    v12 = -1073741808;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_168:
      NtfsExtendedCompleteRequestInternal(a1, Irp, v12, Irp != 0LL, 0);
      return v12;
    }
    v13 = 1181791;
    goto LABEL_167;
  }
  switch ( LowPart )
  {
    case 0x9002Cu:
LABEL_160:
      NtfsExtendedCompleteRequestInternal(a1, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    case 0x900BBu:
      return NtfsReadUsnJournal(a1, (__int64)Irp, 1, 0);
    case 0x90240u:
      return NtfsOplockRequest(a1, Irp);
  }
  if ( LowPart <= 0x90120 )
  {
    if ( LowPart == 590112 )
    {
      return NtfsPrefetchFile(a1, Irp);
    }
    switch ( LowPart )
    {
      case 0x90000u:
      case 0x90004u:
      case 0x90008u:
      case 0x9000Cu:
      case 0x90010u:
      case 0x90014u:
      case 0x90050u:
      case 0x9005Cu:
        return NtfsOplockRequest(a1, Irp);
      case 0x90018u:
        result = NtfsLockVolume(a1, Irp);
        break;
      case 0x9001Cu:
        result = NtfsUnlockVolume(a1, Irp);
        break;
      case 0x90020u:
        v8 = Irp;
        v9 = (char *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
        {
          goto LABEL_15;
        }
        result = NtfsDismountVolume(a1, Irp);
        break;
      case 0x90028u:
        result = NtfsIsVolumeMounted((_LIST_ENTRY *)a1, Irp);
        break;
      case 0x90030u:
        result = NtfsMarkVolumeDirty(a1, Irp);
        break;
      case 0x9003Bu:
        result = NtfsQueryRetrievalPointers(a1, Irp);
        break;
      case 0x9003Cu:
        result = NtfsGetCompression((_LIST_ENTRY *)a1, Irp);
        break;
      case 0x9004Fu:
        result = NtfsSetBootloaderAccessed(a1, Irp);
        break;
      case 0x90060u:
        result = NtfsGetStatistics((_LIST_ENTRY *)a1, Irp);
        break;
      case 0x90064u:
        result = NtfsGetVolumeData(a1, Irp);
        break;
      case 0x90068u:
        result = NtfsGetMftRecord(a1, Irp);
        break;
      case 0x9006Fu:
        result = NtfsGetVolumeBitmap(a1, Irp);
        break;
      case 0x90073u:
        result = NtfsGetRetrievalPointers(a1, Irp, 0);
        break;
      case 0x90074u:
        result = NtfsDefragFile(a1, Irp);
        break;
      case 0x90078u:
        result = NtfsIsVolumeDirty((_LIST_ENTRY *)a1, Irp);
        break;
      case 0x90083u:
        result = NtfsSetExtendedDasdIo(a1, Irp);
        break;
      case 0x9008Fu:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsFindFilesOwnedBySid(a1, Irp);
        break;
      case 0x90098u:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsSetObjectId(a1, (__int64)Irp);
        break;
      case 0x9009Cu:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsGetObjectId((_LIST_ENTRY *)a1, Irp);
        break;
      case 0x900A0u:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsDeleteObjectId(a1, Irp);
        break;
      case 0x900A4u:
        result = NtfsSetReparsePoint(a1, (__int64)Irp);
        break;
      case 0x900A8u:
        result = NtfsGetReparsePoint(a1, Irp);
        break;
      case 0x900ACu:
        result = NtfsDeleteReparsePoint(a1, Irp);
        break;
      case 0x900B3u:
        result = NtfsEnumerateUsnData(a1, Irp);
        break;
      case 0x900BCu:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsSetObjectIdExtendedInfo(a1, (__int64)Irp);
        break;
      case 0x900C0u:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsCreateOrGetObjectId(a1, Irp);
        break;
      case 0x900C4u:
        result = NtfsSetSparse(a1, (__int64)Irp);
        break;
      case 0x900D7u:
        result = NtfsSetEncryption(a1, Irp);
        break;
      case 0x900DBu:
        result = NtfsEncryptionFsctl(a1, Irp);
        break;
      case 0x900DFu:
        result = NtfsWriteRawEncrypted(a1, Irp);
        break;
      case 0x900E3u:
        result = NtfsReadRawEncrypted(a1, Irp);
        break;
      case 0x900E7u:
        result = NtfsCreateUsnJournal(a1, Irp);
        break;
      case 0x900EBu:
        result = NtfsReadFileUsnData(a1, Irp);
        break;
      case 0x900EFu:
        result = NtfsWriteUsnCloseRecord(a1, Irp);
        break;
      case 0x900F0u:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsChangeVolumeSize(a1, Irp, 0);
        break;
      case 0x900F4u:
        result = NtfsQueryUsnJournal(a1, Irp);
        break;
      case 0x900F8u:
        result = NtfsDeleteUsnJournal(a1, Irp);
        break;
      case 0x900FCu:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsMarkHandle((_LIST_ENTRY *)a1, Irp);
        break;
      default:
        goto LABEL_148;
    }
    return result;
  }
  if ( LowPart <= 0x902B0 )
  {
    if ( LowPart != 590512 )
    {
      switch ( LowPart )
      {
        case 0x90194u:
          NtfsTelemetryFeatureUsage(LowPart, a1);
          result = NtfsSetZeroOnDeallocate(a1, Irp);
          break;
        case 0x90198u:
          result = NtfsSetRepairState(a1, Irp);
          break;
        case 0x9019Cu:
          result = NtfsGetRepairState((_LIST_ENTRY *)a1, Irp);
          break;
        case 0x901A0u:
          result = NtfsWaitForRepair((_LIST_ENTRY *)a1, Irp);
          break;
        case 0x901A8u:
          result = NtfsInitiateRepair(a1, (__int64)Irp);
          break;
        case 0x901B0u:
          NtfsTelemetryFeatureUsage(LowPart, a1);
          result = NtfsChangeVolumeSize(a1, Irp, 1);
          break;
        case 0x901B4u:
          NtfsTelemetryFeatureUsage(LowPart, a1);
          result = NtfsSetShortNameBehavior(a1, (__int64)Irp);
          break;
        case 0x901ECu:
          result = NtfsResetVolsnapBehaviorForVolume(a1, Irp);
          break;
        case 0x901F4u:
          result = NtfsGlobalSdUpdate(a1, Irp);
          break;
        case 0x901F8u:
        case 0x90200u:
          goto LABEL_125;
        case 0x901FCu:
          NtfsTelemetryFeatureUsage(LowPart, a1);
          v8 = Irp;
          v9 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
          {
            goto LABEL_15;
          }
          result = NtfsLookupStreamFromCluster(a1, Irp);
          break;
        case 0x90204u:
          result = NtfsSendFileTypeNotification((_LIST_ENTRY *)a1, Irp);
          break;
        case 0x90230u:
          result = NtfsGetBootAreaInfo(a1, Irp);
          break;
        case 0x90234u:
          result = NtfsGetRetrievalPointerBase(a1, Irp);
          break;
        case 0x90238u:
          result = NtfsSetPersistentVolumeState(a1, Irp);
          break;
        case 0x9023Cu:
          result = NtfsQueryPersistentVolumeState((_LIST_ENTRY *)a1, Irp);
          break;
        case 0x90260u:
          result = NtfsCorruptionHandling(a1, Irp);
          break;
        case 0x90270u:
          result = NtfsSetPurgeFailureMode(a1, Irp);
          break;
        case 0x90277u:
          NtfsTelemetryFeatureUsage(LowPart, a1);
          result = NtfsQueryFileLayout(a1, Irp);
          break;
        case 0x90284u:
          result = NtfsQueryFileRegions((_LIST_ENTRY *)a1, Irp);
          break;
        default:
          goto LABEL_148;
      }
      return result;
    }
    v8 = Irp;
    v9 = (char *)a1;
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      return NtfsScrubData(a1, Irp);
    }
LABEL_15:
    LOBYTE(a3) = 1;
    return NtfsPostRequest(v9, v8, a3, 0);
  }
  if ( LowPart <= 0x903D4 )
  {
    if ( LowPart == 590804 )
    {
      NtfsTelemetryFeatureUsage(590804, a1);
      return NtfsQueryVolumeNumaInfo((_LIST_ENTRY *)a1, (__int64)Irp);
    }
    else
    {
      switch ( LowPart )
      {
        case 0x902D0u:
          result = NtfsWriteUsnReason(a1, Irp);
          break;
        case 0x902ECu:
          result = NtfsQueryStorageClasses(a1, Irp);
          break;
        case 0x902F0u:
          result = NtfsQueryRegionInfo(a1, Irp);
          break;
        case 0x902F4u:
          result = NtfsUsnTrackModifiedRanges(a1, Irp);
          break;
        case 0x90348u:
          result = NtfsCheckForSection(a1, Irp);
          break;
        case 0x9034Cu:
          result = NtfsSparseOverAllocate(a1, Irp);
          break;
        case 0x9035Cu:
          v8 = Irp;
          v9 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
          {
            goto LABEL_15;
          }
          result = NtfsInitiateFileMetadataOptimization(a1, Irp);
          break;
        case 0x90360u:
          v8 = Irp;
          v9 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
          {
            goto LABEL_15;
          }
          result = NtfsQueryFileMetadataOptimization(a1, Irp);
          break;
        case 0x9037Cu:
          result = NtfsCleanVolumeMetadata(a1, (__int64)Irp);
          break;
        case 0x9038Cu:
          result = NtfsGetStatisticsEx((_LIST_ENTRY *)a1, Irp);
          break;
        case 0x9039Bu:
          NtfsTelemetryFeatureUsage(LowPart, a1);
          result = NtfsQueryDirectAccessExtents(a1, Irp);
          break;
        case 0x903ABu:
          result = NtfsReadUsnJournal(a1, (__int64)Irp, 1, 1);
          break;
        default:
          goto LABEL_148;
      }
    }
    return result;
  }
  if ( LowPart <= 0x91FF8 )
  {
    if ( LowPart == 598008 )
    {
      return NtfsSetBreakOnCorrupt((_LIST_ENTRY *)a1, Irp, 1);
    }
    switch ( LowPart )
    {
      case 0x903ECu:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsQueryBadRanges(a1, (__int64 *)&Irp->Type);
        break;
      case 0x903F0u:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsSetDaxAllocAlignmentHint(a1, Irp);
        break;
      case 0x9040Cu:
        result = NtfsSetReparsePointEx(a1, Irp);
        break;
      case 0x90410u:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsDefineStorageReserve(a1, Irp);
        break;
      case 0x90414u:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsQueryStorageReserve((_LIST_ENTRY *)a1, Irp);
        break;
      case 0x90418u:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsDeleteStorageReserve((_LIST_ENTRY *)a1, Irp);
        break;
      case 0x9041Cu:
        NtfsTelemetryFeatureUsage(LowPart, a1);
        result = NtfsRepairStorageReserve(a1, Irp);
        break;
      case 0x9042Bu:
        result = NtfsGetRetrievalPointers(a1, Irp, 1);
        break;
      case 0x9042Cu:
        goto LABEL_160;
      case 0x90447u:
        result = NtfsQueryCachedRuns(a1, Irp);
        break;
      case 0x90448u:
        result = NtfsManageBypassIo((_LIST_ENTRY *)a1, Irp);
        break;
      default:
        goto LABEL_148;
    }
    return result;
  }
  if ( LowPart > 0x980C8 )
  {
    if ( LowPart > 0x98268 )
    {
      switch ( LowPart )
      {
        case 0x9C040u:
          v8 = Irp;
          v9 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
          {
            return NtfsSetCompression(a1, Irp);
          }
          goto LABEL_15;
        case 0x9C2B4u:
          v8 = Irp;
          v9 = (char *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
          {
            return NtfsRepairCopies(a1, (__int64)Irp);
          }
          goto LABEL_15;
        case 0x9C340u:
          NtfsTelemetryFeatureUsage(639808, a1);
          return NtfsShuffleFile(a1, Irp);
        case 0x9C420u:
          NtfsTelemetryFeatureUsage(640032, a1);
          return NtfsRearrangeFile(a1, Irp);
      }
      goto LABEL_148;
    }
    if ( LowPart == 623208 )
    {
      NtfsTelemetryFeatureUsage(623208, a1);
      return NtfsOffloadWrite(a1, Irp);
    }
    switch ( LowPart )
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
        NtfsTelemetryFeatureUsage(LowPart, a1);
        if ( (dword_140099978 & 0x800000) != 0 )
        {
          return TxfFsctl(a1, Irp);
        }
        v12 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x120776u);
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_168;
        }
        v13 = 1181559;
        break;
      case 0x98208u:
        return NtfsFileLevelTrim((_LIST_ENTRY *)a1, (__int64)Irp);
      default:
        goto LABEL_148;
    }
LABEL_167:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, v13);
    goto LABEL_168;
  }
  if ( LowPart == 622792 )
  {
    return NtfsZeroRange(a1, Irp);
  }
  if ( LowPart > 0x9416C )
  {
    if ( LowPart != 606576 && LowPart != 606604 && LowPart != 606688 && LowPart != 606692 )
    {
      if ( LowPart == 606820 )
      {
        NtfsTelemetryFeatureUsage(606820, a1);
        return NtfsOffloadRead(a1, (__int64)Irp);
      }
      goto LABEL_148;
    }
  }
  else if ( LowPart != 606572 )
  {
    if ( LowPart <= 0x9411E )
    {
      if ( LowPart == 606494 )
      {
        return NtfsReadFromPlex(a1, Irp);
      }
      v10 = LowPart - 598012;
      if ( !v10 )
      {
        return NtfsSetBreakOnCorrupt((_LIST_ENTRY *)a1, Irp, 0);
      }
      v11 = v10 - 8;
      if ( !v11 )
      {
        return NtfsToggleTraceVolume(a1, (__int64)Irp);
      }
      if ( v11 == 8395 )
      {
        return NtfsQueryAllocatedRanges(a1, Irp);
      }
      goto LABEL_148;
    }
    if ( LowPart != 606536 && LowPart != 606560 )
    {
LABEL_148:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x12084Cu);
      }
      v12 = -1073741808;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_168;
      }
      v13 = 1181773;
      goto LABEL_167;
    }
  }
LABEL_125:
  NtfsTelemetryFeatureUsage(LowPart, a1);
  return TxfFsctl(a1, Irp);
}
