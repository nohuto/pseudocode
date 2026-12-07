/*
 * XREFs of NtfsSnapshotScb
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAllocateRecord
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCommonCleanup
 *     NtfsCreateScb
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsEncryptDecryptOnline
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsFindPrefix
 *     NtfsFlushFcb
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsMoveAllocationRange
 *     NtfsPerformHotFix
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsReallocateRange
 *     NtfsRenameToPrivateDir
 *     NtfsReplaceAttribute
 *     NtfsReserveMftRecord
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsStreamRename
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteRawEncrypted
 *     NtfsZeroDaxRange
 *     TxfMoveAttrToDifferentFile
 *     TxfPrepareToMoveAttribute
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsSnapshotScbInternal
 */

_QWORD *__fastcall NtfsSnapshotScb(_QWORD *a1, __int64 a2)
{
  return NtfsSnapshotScbInternal(a1, a2, 0);
}
