/*
 * XREFs of PathQuoteSpacesW @ 0x180113780
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180005940 (StrChrW.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

BOOL __stdcall PathQuoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // esi
  int v3; // eax
  int v4; // ebp
  size_t v5; // rbx

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrW(lpsz, 0x20u) )
    {
      v3 = lstrlenW(lpsz);
      v4 = v3 + 2;
      if ( v3 + 2 < 260 )
      {
        v5 = 2LL * v3 + 2;
        memmove_0(lpsz + 1, lpsz, v5);
        *lpsz = 34;
        *(LPWSTR)((char *)lpsz + v5) = 34;
        lpsz[v4] = 0;
        return 1;
      }
    }
  }
  return v1;
}
