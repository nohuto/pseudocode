/*
 * XREFs of PathQuoteSpacesW @ 0x180118850
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     StrChrW @ 0x1800B6E80 (StrChrW.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

BOOL __stdcall PathQuoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // ebx
  int v3; // eax
  int v4; // esi
  __int64 v5; // rbx

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrW(lpsz, 0x20u) )
    {
      v3 = lstrlenW(lpsz);
      v4 = v3 + 2;
      if ( v3 + 2 < 260 )
      {
        v5 = v3;
        memmove_0(lpsz + 1, lpsz, 2LL * v3 + 2);
        *lpsz = 34;
        lpsz[v5 + 1] = 34;
        lpsz[v4] = 0;
        return 1;
      }
    }
  }
  return v1;
}
