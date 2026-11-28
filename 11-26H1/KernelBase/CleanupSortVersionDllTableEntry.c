/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x18009058C
 * Callers:
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     MakeSortHashNode @ 0x18008FEC0 (MakeSortHashNode.c)
 *     DestroySortingGlobals @ 0x180108024 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
