/*
 * XREFs of PopEtAllocate
 * Callers:
 *     PopEtAggregateGet
 *     PopEtInit
 *     PopEtProcessSnapshotCreate
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PopEtAllocate(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'TEoP');
}
