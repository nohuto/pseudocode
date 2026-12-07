/*
 * XREFs of PopEtBucketsFree
 * Callers:
 *     PopEtAggregateGet
 *     PopEtProcessSnapshotCreate
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopEtBucketsFree(void *a1)
{
  ExFreePoolWithTag(a1, 'TEoP');
}
