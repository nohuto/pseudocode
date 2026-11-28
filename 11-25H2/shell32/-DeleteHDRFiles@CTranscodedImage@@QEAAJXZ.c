/*
 * XREFs of ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ @ 0x18014CAC0
 * Callers:
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180507B10 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18014CC40 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CTranscodedImage::DeleteHDRFiles(CTranscodedImage *this, unsigned int a2)
{
  int CachePath; // ebx
  HANDLE FirstFile; // rdi
  __int64 v6; // rdx
  signed int Error; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-898h] BYREF
  WCHAR FileName[264]; // [rsp+280h] [rbp-648h] BYREF
  WCHAR pszPathIn[264]; // [rsp+490h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+6A0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8C8h] [rbp+0h]

  CachePath = CWallpaperRenderer::s_GetCachePath(pszPathIn, a2);
  if ( CachePath < 0 )
  {
    v6 = 3685LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath);
    return (unsigned int)CachePath;
  }
  CachePath = StringCchPrintfW(FileName, 260LL, L"%s_HDR_*", (char *)this + 612);
  if ( CachePath < 0 )
  {
    v6 = 3693LL;
    goto LABEL_6;
  }
  CachePath = 0;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 2u);
  if ( FirstFile != (HANDLE)-1LL )
  {
    do
    {
      if ( (FindFileData.dwFileAttributes & 0x10) == 0
        && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, FindFileData.cFileName) >= 0
        && !DeleteFileW(pszPathOut) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 && CachePath >= 0 )
          CachePath = Error;
      }
    }
    while ( FindNextFileW(FirstFile, &FindFileData) );
    FindClose(FirstFile);
  }
  return (unsigned int)CachePath;
}
