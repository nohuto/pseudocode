/*
 * XREFs of ExpFreeTablePagedPool
 * Callers:
 *     ExCreateHandleEx
 *     ExpAllocateHandleTableEntrySlow
 *     ExpAllocateMidLevelTable
 *     ExpFreeHandleTable
 *     ExpFreeLowLevelTable
 *     ExpSetHandleExtraInfo
 * Callees:
 *     ExFreePoolWithTag
 *     PsReturnProcessPagedPoolQuota
 */

void __fastcall ExpFreeTablePagedPool(ULONG_PTR BugCheckParameter1, PVOID P, ULONG_PTR BugCheckParameter3)
{
  ExFreePoolWithTag(P, 'btbO');
  if ( BugCheckParameter1 )
  {
    PsReturnProcessPagedPoolQuota(BugCheckParameter1, BugCheckParameter3);
  }
}
