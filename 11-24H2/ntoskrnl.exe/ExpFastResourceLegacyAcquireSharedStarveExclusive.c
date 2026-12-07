/*
 * XREFs of ExpFastResourceLegacyAcquireSharedStarveExclusive
 * Callers:
 *     CcPinFileData
 *     ExAcquireSharedStarveExclusive
 * Callees:
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAllocateOwnerEntryForLegacyShim
 */

char __fastcall ExpFastResourceLegacyAcquireSharedStarveExclusive(__int64 *BugCheckParameter2, char a2)
{
  _OWORD *OwnerEntryForLegacyShim; // rdi
  char v5; // bl

  OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
  v5 = ExAcquireFastResourceSharedStarveExclusive(BugCheckParameter2, (ULONG_PTR)OwnerEntryForLegacyShim, a2);
  if ( !v5 || ExIsFastResourceHeldExclusive((ULONG_PTR)BugCheckParameter2) )
  {
    ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
  }
  return v5;
}
