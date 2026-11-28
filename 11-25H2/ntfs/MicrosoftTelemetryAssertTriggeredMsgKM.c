/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0
 * Callers:
 *     NtfsIoPerfCollectFlushData @ 0x140002280 (NtfsIoPerfCollectFlushData.c)
 *     NtfsIoPerfCollectTrimData @ 0x140002530 (NtfsIoPerfCollectTrimData.c)
 *     NtfsCommonReadOnNewStack @ 0x140003534 (NtfsCommonReadOnNewStack.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsIoPerfCollectBasicData @ 0x14000A190 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x14000A690 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateNonpagedFcb @ 0x14000C680 (NtfsAllocateNonpagedFcb.c)
 *     NtfsCommonWriteOnNewStack @ 0x14003AB74 (NtfsCommonWriteOnNewStack.c)
 *     NtfsWriteZerosToPages @ 0x1400C5954 (NtfsWriteZerosToPages.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C8274 (NtfsCorruptLogPutRecord.c)
 *     NtfsPrepareBitmapCacheForKSR @ 0x1400E116C (NtfsPrepareBitmapCacheForKSR.c)
 *     RedoPass @ 0x1400EE284 (RedoPass.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401518E0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTeardownFromLcb @ 0x14015A590 (NtfsTeardownFromLcb.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140174760 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsRemoveCachedLcn @ 0x140175510 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x140179690 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A750 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetCachedBinIndex @ 0x14017CDA0 (NtfsGetCachedBinIndex.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x14017CEE4 (NtfsGetMaxLengthForCachedBin.c)
 *     NtfsFillKSRDataOnShutdown @ 0x140228378 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsEventLogCorruption @ 0x1402371C8 (NtfsEventLogCorruption.c)
 *     NtfsSendCachedRunsStatEvent @ 0x14023920C (NtfsSendCachedRunsStatEvent.c)
 *     NtfsBypassIoDisableCore @ 0x14029B174 (NtfsBypassIoDisableCore.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1402A3DEC (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1402AB770 (NtfsVerifyAndRevertUsaBlock.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14003DEB8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
