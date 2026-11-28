/*
 * XREFs of ?Free@SC_ENV@@SAXPEAXK@Z @ 0x140005DC0
 * Callers:
 *     PmReadPartitionTable @ 0x14002A2FC (PmReadPartitionTable.c)
 * Callees:
 *     <none>
 */

void __fastcall SC_ENV::Free(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
