/*
 * XREFs of NtfsTelemetryGuard @ 0x14001ED80
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCorruptionWorker @ 0x1400CB380 (NtfsCorruptionWorker.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E8088 (NtfsPerformSurpriseRemoval.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsCheckpointAllVolumes @ 0x14019E760 (NtfsCheckpointAllVolumes.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsRepairStorageReserve @ 0x1401C7E50 (NtfsRepairStorageReserve.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsDeleteStorageReserve @ 0x140212FF0 (NtfsDeleteStorageReserve.c)
 *     NtfsSetCompression @ 0x14021EBC4 (NtfsSetCompression.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B4A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsQueryFileLayout @ 0x1402540B8 (NtfsQueryFileLayout.c)
 *     NtfsMarkHandle @ 0x1402579E4 (NtfsMarkHandle.c)
 *     NtfsManageBypassIo @ 0x1402692EC (NtfsManageBypassIo.c)
 *     NtfsQueryStorageReserve @ 0x14026A868 (NtfsQueryStorageReserve.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 HighLimit[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 LowLimit; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1;
  if ( (unsigned int)dword_1400961B8 <= 5 )
  {
    ++TelemetryGlobalData;
    return 0;
  }
  else
  {
    HighLimit[0] = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, HighLimit);
    if ( (unsigned __int64)HighLimit - LowLimit < v1 )
    {
      ++dword_1400994C4;
      return 0;
    }
    else
    {
      return 1;
    }
  }
}
