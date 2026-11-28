/*
 * XREFs of PathUnquoteSpacesA @ 0x180142760
 * Callers:
 *     PathParseIconLocationA @ 0x180142630 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

BOOL __stdcall PathUnquoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // edi
  int v3; // eax

  v1 = 0;
  if ( lpsz )
  {
    if ( *lpsz == 34 )
    {
      v3 = lstrlenA(lpsz);
      if ( lpsz[v3 - 1] == 34 )
      {
        lpsz[v3 - 1] = 0;
        memmove_0(lpsz, lpsz + 1, v3 - 1LL);
        return 1;
      }
    }
  }
  return v1;
}
