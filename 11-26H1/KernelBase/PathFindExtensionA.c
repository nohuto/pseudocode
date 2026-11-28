/*
 * XREFs of PathFindExtensionA @ 0x180106910
 * Callers:
 *     PathRenameExtensionA @ 0x180106890 (PathRenameExtensionA.c)
 *     PathAddExtensionA @ 0x1801428A0 (PathAddExtensionA.c)
 * Callees:
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x18001B1D4 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 */

LPSTR __stdcall PathFindExtensionA(LPCSTR pszPath)
{
  LPSTR result; // rax
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v3 = 0LL;
  if ( pszPath )
  {
    PathCchFindExtensionA((CHAR *)pszPath, 0x8000LL, (const char **)&v3);
    result = v3;
    if ( !v3 )
      return (LPSTR)&pszPath[lstrlenA(pszPath)];
  }
  return result;
}
