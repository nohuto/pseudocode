/*
 * XREFs of HvpGetBinContextInitialize
 * Callers:
 *     CmQueryMultipleValueForLayeredKey
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvCheckHive
 *     HvFreeCell
 *     HvIsCellAllocated
 *     HvpCopyModifiedData
 *     HvpDropPagedBins
 *     HvpEnlistFreeCell
 *     HvpEnlistFreeCells
 *     HvpFindFreeCell
 *     HvpFindNextDirtyBlock
 *     HvpGetBinContextMove
 *     HvpGetCellContextInitialize
 *     HvpMarkDirty
 *     HvpRemapAndEnlistHiveBins
 *     HvpRemoveFreeCellHint
 *     HvpSetRangeProtection
 *     HvWriteExternal
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpGetBinContextInitialize(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  return result;
}
