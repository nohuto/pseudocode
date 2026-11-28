/*
 * XREFs of ?GetPathDriveType@PiiSafeShellitemParsingName@@QEBA?BIXZ @ 0x180370BE4
 * Callers:
 *     ??R_lambda_d729a1f368493210bf3c6c523ee10610_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x18036FBBC (--R_lambda_d729a1f368493210bf3c6c523ee10610_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180370F44 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
    return GetDriveTypeW(pszPath);
  return v2;
}
