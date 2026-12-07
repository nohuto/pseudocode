/*
 * XREFs of PnpFreeGenericTableEntryNonPaged
 * Callers:
 *     MiDeletePageFileSectionNodes
 *     MiSegmentDelete
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PnpFreeGenericTableEntryNonPaged(__int64 a1, void *a2)
{
  ExFreePoolWithTag(a2, 0);
}
