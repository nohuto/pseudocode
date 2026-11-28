/*
 * XREFs of PathQuoteSpacesA @ 0x180139410
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180038A70 (lstrlenA.c)
 *     StrChrA @ 0x180039510 (StrChrA.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

BOOL __stdcall PathQuoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // esi
  int v3; // eax
  int v4; // ebp
  __int64 v5; // rbx

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrA(lpsz, 0x20u) )
    {
      v3 = lstrlenA(lpsz);
      v4 = v3 + 2;
      if ( v3 + 2 < 260 )
      {
        v5 = v3;
        memmove_0(lpsz + 1, lpsz, v3 + 1LL);
        *lpsz = 34;
        lpsz[v5 + 1] = 34;
        lpsz[v4] = 0;
        return 1;
      }
    }
  }
  return v1;
}
