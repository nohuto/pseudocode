/*
 * XREFs of GetVolumeFlags @ 0x1801D9C34
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18016AC84 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039337C (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803F196C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x1803F259C (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV-$ComPtr@UIShellItemArray@@@W.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeFlags(char *a1, LPWSTR lpFileSystemNameBuffer, DWORD nFileSystemNameSize)
{
  unsigned int v5; // ebx
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-238h] BYREF

  v5 = 0;
  FileSystemFlags[0] = 0;
  if ( !(unsigned int)PathGetMountPointFromPath(a1, pszPath, 261LL) )
  {
    StringCchCopyW((char *)pszPath, 261LL, a1);
    PathStripToRootW(pszPath);
  }
  if ( PathCchAddBackslash(pszPath, 0x105uLL) < 0 )
    return FileSystemFlags[0];
  if ( lpFileSystemNameBuffer )
    *lpFileSystemNameBuffer = 0;
  if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, FileSystemFlags, lpFileSystemNameBuffer, nFileSystemNameSize) )
    return FileSystemFlags[0];
  return v5;
}
