/*
 * XREFs of StrTrimW @ 0x1800C08D0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

BOOL __stdcall StrTrimW(PWSTR psz, PCWSTR pszTrimChars)
{
  BOOL v2; // r10d
  WCHAR *v4; // r9
  PWSTR v5; // r8
  PCWSTR i; // rax
  const WCHAR *v7; // rbx
  PCWSTR j; // rcx
  PWSTR v9; // rax
  int v11; // eax

  v2 = 0;
  if ( !psz || !pszTrimChars )
    return 0;
  v4 = 0LL;
  v5 = psz;
  if ( *psz )
  {
LABEL_4:
    for ( i = pszTrimChars; *i; ++i )
    {
      if ( *i == *v5 )
      {
        if ( *++v5 )
          goto LABEL_4;
        break;
      }
    }
  }
  v7 = v5;
  if ( *v5 )
  {
    do
    {
      for ( j = pszTrimChars; ; ++j )
      {
        if ( !*j )
        {
          v4 = 0LL;
          goto LABEL_16;
        }
        if ( *j == *v5 )
          break;
      }
      v9 = v5;
      if ( v4 )
        v9 = v4;
      v4 = v9;
LABEL_16:
      ++v5;
    }
    while ( *v5 );
    if ( v4 )
    {
      v2 = 1;
      *v4 = 0;
    }
  }
  if ( v7 <= psz )
    return v2;
  v11 = lstrlenW(v7);
  memmove_0(psz, v7, 2LL * (v11 + 1));
  return 1;
}
