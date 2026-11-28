/*
 * XREFs of ?GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z @ 0x180502960
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801AF718 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B73A8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CTranscodedImage::GetHDRSourcePath(
        CTranscodedImage *this,
        unsigned __int16 *a2,
        __int64 a3,
        float *a4)
{
  const WCHAR *v4; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  float v10; // xmm6_4
  HANDLE FirstFile; // rbx
  const unsigned __int16 *v12; // rax
  __int64 v13; // r11
  LPVOID lpSearchFilter; // [rsp+20h] [rbp-4C8h]
  unsigned __int64 v15; // [rsp+30h] [rbp-4B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-4A8h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+0h]

  v4 = (const WCHAR *)((char *)this + 612);
  if ( !*((_WORD *)this + 306) || !PathFileExistsW(v4) )
    return 2147942402LL;
  v7 = StringCchPrintfW(FileName, 260LL, L"%s_HDR_*", v4);
  if ( v7 < 0 )
  {
    v8 = 1808LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v10 = 0.0;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 2u);
  if ( FirstFile == (HANDLE)-1LL )
    return 2147500037LL;
  do
  {
    if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
    {
      v15 = 0LL;
      v12 = StrRStrIW(FindFileData.cFileName, 0LL, L"_HDR_");
      if ( v12 )
      {
        if ( (int)StringCchLengthW(v12, 0xBuLL, &v15) >= 0 && v15 == 10 )
          v10 = fmaxf((float)(int)_o__wtoi(v13 + 10), v10);
      }
    }
  }
  while ( FindNextFileW(FirstFile, &FindFileData) );
  FindClose(FirstFile);
  if ( v10 <= 0.0 )
    return 2147500037LL;
  LODWORD(lpSearchFilter) = (int)v10;
  v7 = StringCchPrintfW(a2, 260LL, L"%s_HDR_%5.5d", v4, lpSearchFilter);
  if ( v7 < 0 )
  {
    v8 = 1851LL;
    goto LABEL_5;
  }
  if ( a4 )
    *a4 = v10;
  return 0LL;
}
