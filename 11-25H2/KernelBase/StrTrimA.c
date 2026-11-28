/*
 * XREFs of StrTrimA @ 0x180110430
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180038A70 (lstrlenA.c)
 *     StrChrA @ 0x180039510 (StrChrA.c)
 *     CharNextA @ 0x180039730 (CharNextA.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

BOOL __stdcall StrTrimA(PSTR psz, PCSTR pszTrimChars)
{
  BOOL v2; // ebx
  WORD *v5; // r14
  WORD *v6; // rdi
  const CHAR *v7; // rbp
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
