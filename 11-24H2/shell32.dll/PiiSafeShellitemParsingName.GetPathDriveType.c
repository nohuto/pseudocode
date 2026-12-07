/*
 * XREFs of ?GetPathDriveType@PiiSafeShellitemParsingName@@QEBA?BIXZ
 * Callers:
 *     ??R_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall PiiSafeShellitemParsingName::GetPathDriveType(char **this)
{
  char *v1; // r8
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = *this;
  v2 = 0;
  pszPath[0] = 0;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, v1) >= 0 && PathStripToRootW(pszPath) )
  {
    return GetDriveTypeW(pszPath);
  }
  return v2;
}
