/*
 * XREFs of ?GetMaxVolumeLabelLength@@YA_KPEBG@Z
 * Callers:
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z
 *     ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetMaxVolumeLabelLength(LPCWSTR pszStr2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( !StrCmpICW(L"NTFS", pszStr2) || !StrCmpICW(L"ReFS", pszStr2) )
  {
    return 32LL;
  }
  if ( !StrCmpICW(L"FAT", pszStr2) || !StrCmpICW(L"FAT32", pszStr2) || !StrCmpICW(L"EXFAT", pszStr2) )
  {
    return 11LL;
  }
  if ( !StrCmpICW(L"UDF", pszStr2) )
  {
    return 16LL;
  }
  return v2;
}
