/*
 * XREFs of NtfsConditionallyFixupQuota
 * Callers:
 *     NtfsConsolidateAllFileRecords
 *     NtfsFillStandardInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsInitializeQuotaIndex
 *     NtfsRemoveSupersededTarget
 *     TxfActOnFile
 *     TxfCreateAndAcquireFcb
 *     TxfCreateBackupAttr
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     NtfsFixupQuota
 */

void __fastcall NtfsConditionallyFixupQuota(_LIST_ENTRY *a1, __int64 *a2)
{
  if ( (*(_DWORD *)(a2[12] + 4504) & 0x10) != 0 )
  {
    NtfsFixupQuota(a1, a2);
  }
}
