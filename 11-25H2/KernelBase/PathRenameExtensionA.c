/*
 * XREFs of PathRenameExtensionA @ 0x180036AB0
 * Callers:
 *     <none>
 * Callees:
 *     PathFindExtensionA @ 0x180036B30 (PathFindExtensionA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382FC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x180038A70 (lstrlenA.c)
 */

BOOL __stdcall PathRenameExtensionA(LPSTR pszPath, LPCSTR pszExt)
{
  char *ExtensionA; // rsi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionA = PathFindExtensionA(pszPath);
  if ( ExtensionA - pszPath + lstrlenA(pszExt) >= 260 )
    return 0;
  StringCchCopyA(ExtensionA, pszPath - ExtensionA + 260, pszExt);
  return 1;
}
