/*
 * XREFs of NtfsSetCcFileSizes @ 0x140224770
 * Callers:
 *     TxfExtendTopsStream @ 0x140054664 (TxfExtendTopsStream.c)
 *     NtfsSetCorruptLogVdl @ 0x1400BC7EC (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1400C2E14 (NtfsExtendBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     OpenAttributesForRestart @ 0x1400ED540 (OpenAttributesForRestart.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1401163A8 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     TxfInitializeRootDirScb @ 0x1401A9FBC (TxfInitializeRootDirScb.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     OpenAttributeForRestart @ 0x14020B498 (OpenAttributeForRestart.c)
 *     NtfsExtendDataStream @ 0x14020C154 (NtfsExtendDataStream.c)
 *     NtfsCreateCorruptLog @ 0x140224398 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224828 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x140224A94 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsInitializeExtendDirectory @ 0x140278A98 (NtfsInitializeExtendDirectory.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     NtfsFindHighestIndexEntry @ 0x140293808 (NtfsFindHighestIndexEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetCcFileSizes(_FILE_OBJECT *a1, __int64 a2, struct _CC_FILE_SIZES *a3)
{
  NTSTATUS v4; // ebx

  v4 = CcSetFileSizesEx(a1, a3);
  if ( v4 < 0 && *(_DWORD *)(a2 + 220) )
    ExRaiseStatus(v4);
  if ( NtfsStatusDebugFlags
    && v4
    && v4 != 294
    && (unsigned int)(v4 - 298) > 1
    && (unsigned int)v4 < 0xFFFFFFED
    && v4 != -1073741608
    && v4 != -1073741802
    && v4 != -1073741807
    && (unsigned int)(v4 + 2147483643) > 1
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x516ADu);
  }
  return (unsigned int)v4;
}
