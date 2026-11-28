/*
 * XREFs of StrTrimA @ 0x180113F50
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x18001B410 (StrChrA.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

BOOL __stdcall StrTrimA(PSTR psz, PCSTR pszTrimChars)
{
  BOOL v2; // ebp
  WORD *v5; // rsi
  WORD *v6; // rbx
  const CHAR *v7; // r14
  int v8; // eax
  WORD *v10; // rax

  v2 = 0;
  if ( psz && pszTrimChars )
  {
    v5 = 0LL;
    v6 = (WORD *)psz;
    if ( *psz )
    {
      do
      {
        if ( !StrChrA(pszTrimChars, *v6) )
          break;
        v6 = (WORD *)CharNextA((LPCSTR)v6);
      }
      while ( *(_BYTE *)v6 );
    }
    v7 = (const CHAR *)v6;
    if ( *(_BYTE *)v6 )
    {
      do
      {
        if ( StrChrA(pszTrimChars, *v6) )
        {
          v10 = v6;
          if ( v5 )
            v10 = v5;
          v5 = v10;
        }
        else
        {
          v5 = 0LL;
        }
        v6 = (WORD *)CharNextA((LPCSTR)v6);
      }
      while ( *(_BYTE *)v6 );
      if ( v5 )
      {
        *(_BYTE *)v5 = 0;
        v2 = 1;
      }
    }
    if ( v7 > psz )
    {
      v8 = lstrlenA(v7);
      memmove_0(psz, v7, v8 + 1);
      return 1;
    }
  }
  return v2;
}
