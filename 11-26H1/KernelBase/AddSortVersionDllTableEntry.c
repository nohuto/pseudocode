/*
 * XREFs of AddSortVersionDllTableEntry @ 0x1800230C0
 * Callers:
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall AddSortVersionDllTableEntry(__int64 a1)
{
  int i; // edx

  for ( i = 0; i < 10; ++i )
  {
    if ( !g_pSortVersionDlls[i] )
    {
      g_pSortVersionDlls[i] = a1;
      return 1LL;
    }
  }
  return i != 10;
}
