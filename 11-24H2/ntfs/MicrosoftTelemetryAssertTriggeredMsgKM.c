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
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140174840 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsRemoveCachedLcn @ 0x1401755F0 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x140179770 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A830 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetCachedBinIndex @ 0x14017CE80 (NtfsGetCachedBinIndex.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x14017CFC4 (NtfsGetMaxLengthForCachedBin.c)
 *     NtfsFillKSRDataOnShutdown @ 0x140228458 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsEventLogCorruption @ 0x1402372A8 (NtfsEventLogCorruption.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1402392EC (NtfsSendCachedRunsStatEvent.c)
 *     NtfsBypassIoDisableCore @ 0x14029B204 (NtfsBypassIoDisableCore.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1402A3E7C (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1402AB800 (NtfsVerifyAndRevertUsaBlock.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14003DEB8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
