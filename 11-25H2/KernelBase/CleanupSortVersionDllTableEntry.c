/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x1800973C4
 * Callers:
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     MakeSortHashNode @ 0x180096C30 (MakeSortHashNode.c)
 *     DestroySortingGlobals @ 0x180104C20 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
