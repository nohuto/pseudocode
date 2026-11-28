/*
 * XREFs of PathRemoveBackslashA @ 0x180142DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800188A4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     CharPrevA @ 0x180019890 (CharPrevA.c)
 */

LPSTR __stdcall PathRemoveBackslashA(LPSTR pszPath)
{
  unsigned __int64 *v1; // r9
  LPSTR result; // rax
  bool v4; // zf
  LPCSTR lpszCurrent; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  lpszCurrent = 0LL;
  if ( pszPath )
  {
    v4 = (unsigned int)PathCchRemoveBackslashExA(pszPath, 0x8000uLL, &lpszCurrent, v1) == 1;
    result = (LPSTR)lpszCurrent;
    if ( v4 && lpszCurrent > pszPath && !*lpszCurrent )
      return CharPrevA(pszPath, lpszCurrent);
  }
  return result;
}
