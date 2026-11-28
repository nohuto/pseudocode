/*
 * XREFs of PathAddExtensionW @ 0x180100C20
 * Callers:
 *     <none>
 * Callees:
 *     PathFindExtensionW @ 0x18000AE50 (PathFindExtensionW.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

BOOL __stdcall PathAddExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  WCHAR *v3; // rsi
  LPWSTR ExtensionW; // rax
  char *v5; // rbp
  __int64 v6; // rbx

  if ( !pszPath )
    return 0;
  v3 = L".exe";
  if ( pszExt )
    v3 = (WCHAR *)pszExt;
  ExtensionW = PathFindExtensionW(pszPath);
  v5 = (char *)ExtensionW;
  if ( *ExtensionW )
    return 0;
  v6 = ExtensionW - pszPath;
  if ( v6 + lstrlenW(v3) >= 260 )
    return 0;
  StringCchCopyW(v5, 260 - v6, (char *)v3);
  return 1;
}
