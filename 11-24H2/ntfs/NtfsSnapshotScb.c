/*
 * XREFs of NtfsSnapshotScb @ 0x140017880
 * Callers:
 *     NtfsMoveAllocationRange @ 0x1400BD520 (NtfsMoveAllocationRange.c)
 *     NtfsExtendBitmap @ 0x1400C2E14 (NtfsExtendBitmap.c)
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     NtfsReallocateRange @ 0x140137930 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401533D0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7260 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFindPrefix @ 0x1401BBC40 (NtfsFindPrefix.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsDeleteAllocationForward @ 0x14020668C (NtfsDeleteAllocationForward.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     NtfsExtendDataStream @ 0x14020C154 (NtfsExtendDataStream.c)
 *     NtfsAllocateRecord @ 0x14020CB10 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x14020E244 (NtfsReserveMftRecord.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsAddSparseAllocation @ 0x140232E64 (NtfsAddSparseAllocation.c)
 *     NtfsFlushFcb @ 0x140278008 (NtfsFlushFcb.c)
 *     NtfsSetValidDataLengthInfo @ 0x14028459C (NtfsSetValidDataLengthInfo.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A25D0 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1400178A0 (NtfsSnapshotScbInternal.c)
 */

__int64 __fastcall NtfsSnapshotScb(__int64 a1, __int64 a2)
{
  return NtfsSnapshotScbInternal(a1, a2, 0LL);
}
