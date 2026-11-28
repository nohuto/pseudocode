/*
 * XREFs of NtfsSetCcFileSizes @ 0x140224690
 * Callers:
 *     TxfExtendTopsStream @ 0x140054614 (TxfExtendTopsStream.c)
 *     NtfsSetCorruptLogVdl @ 0x1400BC7EC (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1400C2E14 (NtfsExtendBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     OpenAttributesForRestart @ 0x1400ED540 (OpenAttributesForRestart.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1401163A8 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 *     TxfInitializeRootDirScb @ 0x1401A9EDC (TxfInitializeRootDirScb.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     OpenAttributeForRestart @ 0x14020B3B8 (OpenAttributeForRestart.c)
 *     NtfsExtendDataStream @ 0x14020C074 (NtfsExtendDataStream.c)
 *     NtfsCreateCorruptLog @ 0x1402242B8 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224748 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1402249B4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224D14 (TxfInitializeTxfDir.c)
 *     NtfsInitializeRepairLog @ 0x1402255BC (NtfsInitializeRepairLog.c)
 *     NtfsInitializeExtendDirectory @ 0x1402789B8 (NtfsInitializeExtendDirectory.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 *     NtfsFindHighestIndexEntry @ 0x140293728 (NtfsFindHighestIndexEntry.c)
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
