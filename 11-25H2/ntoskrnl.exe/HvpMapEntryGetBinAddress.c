/*
 * XREFs of HvpMapEntryGetBinAddress
 * Callers:
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvCheckHive
 *     HvFreeCell
 *     HvIsCellAllocated
 *     HvpDropPagedBins
 *     HvpEnlistFreeCell
 *     HvpEnlistFreeCells
 *     HvpFindFreeCell
 *     HvpFindNextDirtyBlock
 *     HvpMapEntryGetBlockAddress
 *     HvpMarkDirty
 *     HvpRemapAndEnlistHiveBins
 *     HvpRemoveFreeCellHint
 *     HvpSetRangeProtection
 *     HvSnapshotHiveToOffsetArray
 *     HvWriteExternal
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall HvpMapEntryGetBinAddress(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a2 + 8);
  *a3 |= 1u;
  return v3 & 0xFFFFFFFFFFFFFFF0uLL;
}
