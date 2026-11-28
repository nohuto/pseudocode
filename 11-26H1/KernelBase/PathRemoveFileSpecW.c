/*
 * XREFs of PathRemoveFileSpecW @ 0x18002E200
 * Callers:
 *     PathRelativePathToW @ 0x1800CEBB0 (PathRelativePathToW.c)
 * Callees:
 *     PathCchIsRoot @ 0x18002CEA0 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x18002E590 (PathCchSkipRoot.c)
 *     PathCchRemoveFileSpec @ 0x18002E850 (PathCchRemoveFileSpec.c)
 *     PathIsUNCW @ 0x18002ED40 (PathIsUNCW.c)
 */

BOOL __stdcall PathRemoveFileSpecW(LPWSTR pszPath)
{
  HRESULT v2; // eax
  LPWSTR v3; // rbx
  LPWSTR v4; // rdi
  HRESULT v5; // ebx
  _BOOL8 v6; // rax
  unsigned __int64 v7; // rdi
  wchar_t *v8; // rax
  const wchar_t *i; // rcx
  WCHAR *v11; // [rsp+40h] [rbp+8h] BYREF

  if ( pszPath )
  {
    v11 = 0LL;
    v2 = PathCchSkipRoot(pszPath, (PCWSTR *)&v11);
    v3 = v11;
    v4 = pszPath + 0x8000;
    if ( v2 < 0 )
      v3 = pszPath;
    if ( v3 < v4 )
    {
      for ( i = v3; ; i = v8 + 1 )
      {
        v8 = wcschr(i, 0x5Cu);
        if ( !v8 )
          break;
        v3 = v8;
        if ( v8 >= v4 )
          goto LABEL_5;
      }
      v7 = -1LL;
      if ( *v3 )
      {
        *v3 = 0;
        do
          ++v7;
        while ( pszPath[v7] );
        if ( v7 - 1 <= 0x7FFE && pszPath[v7 - 1] == 92 && !PathCchIsRoot(pszPath) )
          pszPath[v7 - 1] = 0;
        v5 = 0;
      }
      else
      {
        do
          ++v7;
        while ( pszPath[v7] );
        if ( v7 < 0x8000 )
        {
          v5 = 1;
          if ( v7 && pszPath[v7 - 1] == 92 && !PathCchIsRoot(pszPath) )
          {
            pszPath[v7 - 1] = 0;
            v5 = 0;
          }
        }
        else
        {
          v5 = -2147024809;
        }
        if ( v5 == 1 && PathIsUNCW(pszPath) )
          v5 = PathCchRemoveFileSpec(pszPath + 2, 0x8000uLL);
      }
    }
    else
    {
LABEL_5:
      v5 = -2147024809;
    }
    return v5 == 0;
  }
  else
  {
    LODWORD(v6) = 0;
  }
  return v6;
}
