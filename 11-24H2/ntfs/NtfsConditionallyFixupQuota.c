/*
 * XREFs of NtfsConditionallyFixupQuota @ 0x14002B600
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     NtfsFillStandardLinkInfo @ 0x14014B2C0 (NtfsFillStandardLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsFillStandardInfo @ 0x14016F420 (NtfsFillStandardInfo.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsFixupQuota @ 0x14023D004 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsConditionallyFixupQuota(int a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4504) & 0x10) != 0 )
    return NtfsFixupQuota(a1);
  return result;
}
