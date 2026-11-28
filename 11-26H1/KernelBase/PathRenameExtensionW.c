/*
 * XREFs of PathRenameExtensionW @ 0x18010FF50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindExtensionW @ 0x180031DF0 (PathFindExtensionW.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

BOOL __stdcall PathRenameExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  unsigned __int16 *ExtensionW; // rbp
  __int64 v6; // rdi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionW = PathFindExtensionW(pszPath);
  v6 = ExtensionW - pszPath;
  if ( v6 + lstrlenW(pszExt) >= 260 )
    return 0;
  StringCchCopyW(ExtensionW, 260 - v6, (unsigned __int16 *)pszExt);
  return 1;
}
