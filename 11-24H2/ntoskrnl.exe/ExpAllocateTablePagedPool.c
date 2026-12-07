/*
 * XREFs of ExpAllocateTablePagedPool
 * Callers:
 *     ExCreateHandleEx
 *     ExpAllocateHandleTableEntrySlow
 *     ExpAllocateMidLevelTable
 *     ExpSetHandleExtraInfo
 * Callees:
 *     ExpAllocateTablePagedPoolNoZero
 *     memset_0
 */

PVOID __fastcall ExpAllocateTablePagedPool(__int64 a1, SIZE_T a2)
{
  PVOID TablePagedPoolNoZero; // rax
  PVOID v4; // rbx

  TablePagedPoolNoZero = ExpAllocateTablePagedPoolNoZero(a1, a2);
  v4 = TablePagedPoolNoZero;
  if ( TablePagedPoolNoZero )
  {
    memset_0(TablePagedPoolNoZero, 0, a2);
  }
  return v4;
}
