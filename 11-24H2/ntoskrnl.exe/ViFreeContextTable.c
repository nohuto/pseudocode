/*
 * XREFs of ViFreeContextTable
 * Callers:
 *     VfInsertContext
 *     VfRemoveContext
 * Callees:
 *     ExFreeToNPagedLookasideList
 */

void __fastcall ViFreeContextTable(PVOID Entry)
{
  ExFreeToNPagedLookasideList(&ViObjectContextTableLookaside, Entry);
}
