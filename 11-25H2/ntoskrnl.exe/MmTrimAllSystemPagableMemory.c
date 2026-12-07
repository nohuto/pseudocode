/*
 * XREFs of MmTrimAllSystemPagableMemory
 * Callers:
 *     <none>
 * Callees:
 *     MiTrimAllSystemPagableMemory
 */

__int64 __fastcall MmTrimAllSystemPagableMemory(int a1)
{
  return MiTrimAllSystemPagableMemory(a1);
}
