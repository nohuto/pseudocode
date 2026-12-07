/*
 * XREFs of HvlResumePartition
 * Callers:
 *     <none>
 * Callees:
 *     HvlSetPartitionProperty
 */

__int64 __fastcall HvlResumePartition(__int64 a1, __int64 a2)
{
  return HvlSetPartitionProperty(a1, a2, 0LL);
}
