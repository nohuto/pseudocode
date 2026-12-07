/*
 * XREFs of MiResumeFromHibernate
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     MiIterateOverPartitions
 */

__int64 __fastcall MiResumeFromHibernate(unsigned int a1)
{
  return MiIterateOverPartitions((__int64)MiResumeMarkPageLists, a1);
}
