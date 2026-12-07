/*
 * XREFs of HvpMapEntryGetBlockAddress
 * Callers:
 *     HvpCopyModifiedData
 *     HvpFindNextDirtyBlock
 *     HvpGetCellPaged
 * Callees:
 *     HvpMapEntryGetBinAddress
 */

unsigned __int64 __fastcall HvpMapEntryGetBlockAddress(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned __int64 BinAddress; // rax
  _QWORD *v4; // rdx

  BinAddress = HvpMapEntryGetBinAddress(a1, a2, a3);
  return *v4 + BinAddress;
}
