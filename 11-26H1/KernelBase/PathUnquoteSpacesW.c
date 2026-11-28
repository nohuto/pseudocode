/*
 * XREFs of PathUnquoteSpacesW @ 0x1800DEC10
 * Callers:
 *     PathParseIconLocationW @ 0x1800DEA70 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

BOOL __stdcall PathUnquoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // edi
  size_t v4; // r8

  v1 = 0;
  if ( lpsz )
  {
    if ( *lpsz == 34 )
    {
      v4 = 2LL * lstrlenW(lpsz) - 2;
      if ( *(LPWSTR)((char *)lpsz + v4) == 34 )
      {
        *(LPWSTR)((char *)lpsz + v4) = 0;
        memmove_0(lpsz, lpsz + 1, v4);
        return 1;
      }
    }
  }
  return v1;
}
