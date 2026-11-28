/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x140105C68
 * Callers:
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x14011761C (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x14011844C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfRedoZeroFlushTops @ 0x14011BCC0 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x14011BE5C (TxfRedoZeroUserRange.c)
 *     TxfUndoAddFileName @ 0x14011D370 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x14011D4BC (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x14011D74C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x14011D854 (TxfUndoDeleteFile.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x14011EEAC (TxfUndoTempBitChangeFile.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1401DC740 (TxfWriteMoveAttrLogRecord.c)
 *     TxfUndoModifySecurityFile @ 0x1401EE03C (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x289589u);
  ExRaiseStatus(-1072103376);
}
