/*
 * XREFs of TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___ @ 0x18050B9D0
 * Callers:
 *     TranscodeCache::Prune @ 0x18050DB8C (TranscodeCache--Prune.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

int __fastcall TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___(
        LPCWSTR lpFileName,
        PCWSTR **a2)
{
  HANDLE FirstFile; // rax
  void *v5; // rbx
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-478h] BYREF
  WCHAR pszPathOut[264]; // [rsp+280h] [rbp-228h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = FindFirstFileExW(lpFileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 2u);
  v5 = FirstFile;
  if ( FirstFile != (HANDLE)-1LL )
  {
    do
    {
      if ( (FindFileData.dwFileAttributes & 0x10) == 0
        && PathCchCombine(pszPathOut, 0x104uLL, **a2, FindFileData.cFileName) >= 0 )
      {
        DeleteFileW(pszPathOut);
      }
    }
    while ( FindNextFileW(v5, &FindFileData) );
    LODWORD(FirstFile) = FindClose(v5);
  }
  return (int)FirstFile;
}
