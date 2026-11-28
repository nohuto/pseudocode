/*
 * XREFs of ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z @ 0x180193F84
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x180193AE4 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180191668 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloader::_AddAvailableTemplatesFromDirectory(
        CTemplateDownloader *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int8 a4)
{
  __int64 v4; // r12
  HRESULT v6; // ebx
  HANDLE FirstFile; // rbp
  const unsigned __int16 *v8; // r8
  __int64 v9; // rcx
  char v10; // di
  WCHAR *cFileName; // rsi
  const unsigned __int16 *v12; // r8
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-4A8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+290h] [rbp-258h] BYREF

  v4 = a4;
  v6 = PathCchCombine(pszPathOut, 0x104uLL, a2, a3);
  if ( v6 >= 0 )
  {
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
    if ( FirstFile != (HANDLE)-1LL )
    {
      do
      {
        PathRemoveExtensionW(FindFileData.cFileName);
        v9 = -1LL;
        do
          ++v9;
        while ( FindFileData.cFileName[v9] );
        if ( !v9 || (v10 = 1, FindFileData.cFileName[0] != 33) )
          v10 = 0;
        cFileName = FindFileData.cFileName;
        if ( v10 )
          cFileName = &FindFileData.cFileName[1];
        v6 = TemplateDownloadHelpers::AddTemplateToArray(
               (CTemplateDownloader *)((char *)this + 176),
               (struct CSimpleCaseInsensitiveOrdinalStringArray *)cFileName,
               v8);
        if ( v6 < 0 )
          break;
        if ( (_BYTE)v4 || v10 )
        {
          v6 = TemplateDownloadHelpers::AddTemplateToArray(
                 (CTemplateDownloader *)((char *)this + 32 * (v4 ^ 1) + 208),
                 (struct CSimpleCaseInsensitiveOrdinalStringArray *)cFileName,
                 v12);
          if ( v6 < 0 )
            break;
        }
      }
      while ( FindNextFileW(FirstFile, &FindFileData) );
      FindClose(FirstFile);
    }
  }
  return (unsigned int)v6;
}
