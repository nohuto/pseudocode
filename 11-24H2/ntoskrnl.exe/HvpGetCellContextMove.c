/*
 * XREFs of HvpGetCellContextMove
 * Callers:
 *     CmpMarkIndexDirtyInStorageType
 *     CmpRemoveSubKeyFromList
 *     HvAllocateCell
 *     HvpDoAllocateCell
 *     HvReallocateCell
 * Callees:
 *     HvpGetBinContextMove
 *     HvpGetCellContextReinitialize
 */

__int64 __fastcall HvpGetCellContextMove(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  *(_DWORD *)a1 = *(_DWORD *)a2;
  HvpGetBinContextMove((_WORD *)(a1 + 4), (_WORD *)(a2 + 4));
  return HvpGetCellContextReinitialize(v2);
}
