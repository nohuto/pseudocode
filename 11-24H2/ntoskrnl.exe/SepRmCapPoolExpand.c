/*
 * XREFs of SepRmCapPoolExpand
 * Callers:
 *     SepReadAndInsertCaps
 *     SepReadAndPopulateCapes
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

PVOID __fastcall SepRmCapPoolExpand(void *a1, SIZE_T a2)
{
  ExFreePoolWithTag(a1, 'pSeS');
  return ExAllocatePool2(POOL_FLAG_PAGED, a2, 'pSeS');
}
