/*
 * XREFs of MiRemoveFileOnlyPages
 * Callers:
 *     MiCreateFileOnlyPfns
 * Callees:
 *     MiRemovePhysicalMemory
 */

__int64 __fastcall MiRemoveFileOnlyPages(unsigned __int64 a1, __int64 a2)
{
  return MiRemovePhysicalMemory(a1, a2, 34);
}
