/*
 * XREFs of PathQuoteSpacesA @ 0x1801426C0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x18001B410 (StrChrA.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

BOOL __stdcall PathQuoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // ebx
  int v3; // eax
  int v4; // esi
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
        v1 = 1;
        lpsz[v4] = 0;
      }
    }
  }
  return v1;
}
