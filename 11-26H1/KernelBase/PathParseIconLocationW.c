/*
 * XREFs of PathParseIconLocationW @ 0x1800DEA70
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     StrToIntW @ 0x1800CB5B0 (StrToIntW.c)
 *     PathRemoveBlanksW @ 0x1800DEB40 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x1800DEC10 (PathUnquoteSpacesW.c)
 */

int __stdcall PathParseIconLocationW(LPWSTR pszIconFile)
{
  int v2; // ebp
  LPWSTR v3; // rsi
  LPWSTR v4; // rdi
  WCHAR *v5; // rcx
  LPWSTR v6; // rax
  __int16 *i; // rcx
  __int16 v9; // ax

  v2 = 0;
  if ( pszIconFile )
  {
    v3 = pszIconFile;
    v4 = 0LL;
    v5 = &pszIconFile[lstrlenW(pszIconFile)];
    if ( !v5 )
      v5 = &pszIconFile[lstrlenW(pszIconFile)];
    if ( pszIconFile < v5 )
    {
      do
      {
        v6 = v3;
        if ( *v3 != 44 )
          v6 = v4;
        ++v3;
        v4 = v6;
      }
      while ( v3 < v5 );
      if ( v6 && *v6 )
      {
        for ( i = (__int16 *)(v6 + 1); ; ++i )
        {
          v9 = *i;
          if ( !*i )
            break;
          if ( v9 != 32 && v9 != 45 )
          {
            if ( (unsigned __int16)(v9 - 48) <= 9u )
            {
              *v4 = 0;
              v2 = StrToIntW(v4 + 1);
            }
            break;
          }
        }
      }
    }
    PathUnquoteSpacesW(pszIconFile);
    PathRemoveBlanksW(pszIconFile);
  }
  return v2;
}
