/*
 * XREFs of GetSortVersionDllTableEntry @ 0x180097388
 * Callers:
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     MakeSortHashNode @ 0x180096C30 (MakeSortHashNode.c)
 *     DestroySortingGlobals @ 0x180104C20 (DestroySortingGlobals.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetSortVersionDllTableEntry(__int64 a1)
{
  int v1; // edx
  _QWORD *i; // r9

  v1 = 0;
  for ( i = g_pSortVersionDlls; v1 < 10 && *i; ++i )
  {
    if ( ((*(_DWORD *)(a1 + 4) ^ *(_DWORD *)*i) & 0xFFFFFF00) == 0 )
      return (_DWORD *)*i;
    ++v1;
  }
  return 0LL;
}
