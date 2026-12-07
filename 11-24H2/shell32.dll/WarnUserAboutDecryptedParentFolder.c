/*
 * XREFs of ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall WarnUserAboutDecryptedParentFolder(WCHAR *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  DWORD FileAttributesW; // eax
  __int64 v7; // rdx
  WCHAR v8; // ax
  __int64 v10; // [rsp+28h] [rbp-460h]
  WCHAR v11[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp-238h] BYREF

  v4 = 0;
  if ( PathIsRootW(a1) || PathIsDirectoryW(a1) )
  {
    return 1LL;
  }
  v5 = 1;
  StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
  PathRemoveFileSpecW(pszPath);
  FileAttributesW = GetFileAttributesW(pszPath);
  if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) == 0 && !PathIsRootW(pszPath) )
  {
    memset_0(v11, 0, sizeof(v11));
    v7 = 0LL;
    do
    {
      v8 = pszPath[v7];
      v11[v7++] = v8;
    }
    while ( v8 );
    LODWORD(v10) = 1;
    v5 = SHMessageBoxCheckExW(
           a2,
           (__int64)g_hinst,
           1104LL,
           (__int64)EncryptionWarningDlgProc,
           (__int64)v11,
           v10,
           (__int64)L"EncryptionWarning");
  }
  LOBYTE(v4) = v5 == 1;
  return v4;
}
