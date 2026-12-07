/*
 * XREFs of TxfRaiseBoundsCheckFailure
 * Callers:
 *     TxfDoSetShortNameWork
 *     TxfProcessRedoCancelRecord
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoZeroFlushTops
 *     TxfRedoZeroUserRange
 *     TxfTransSetAttrSizes
 *     TxfUndoAddFileName
 *     TxfUndoCreateBackupFile
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoTempBitChangeFile
 *     TxfWriteMoveAttrLogRecord
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x289589u);
  }
  ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
}
