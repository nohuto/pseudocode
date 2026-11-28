/*
 * XREFs of GetSortVersionDllTableEntry @ 0x180022F5C
 * Callers:
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     MakeSortHashNode @ 0x18008FEC0 (MakeSortHashNode.c)
 *     DestroySortingGlobals @ 0x180108024 (DestroySortingGlobals.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortVersionDllTableEntry(__int64 a1)
{
  int i; // edx
  _DWORD *v2; // r8

  for ( i = 0; ; ++i )
  {
    if ( i >= 10 )
      return 0LL;
    v2 = (_DWORD *)g_pSortVersionDlls[i];
    if ( !v2 )
      return 0LL;
    if ( (*v2 & 0xFFFFFF00) == (*(_DWORD *)(a1 + 4) & 0xFFFFFF00) )
      break;
  }
  return g_pSortVersionDlls[i];
}
