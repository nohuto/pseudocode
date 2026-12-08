/*
 * XREFs of ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 *     _lambda_98070c4c6e7b2b0a42ce62111e57f676_::operator()
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
        PCWSTR pszMore,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v5; // rdx
  int DownloadedDirectoryPath; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  PCWSTR pszPathIn; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h]
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF

  *(_QWORD *)a2 = 0LL;
  pszPathIn = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  v11 = -1LL;
  v12 = -1LL;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (TemplateDownloadHelpers *)&pszPathIn,
                              v5);
  if ( DownloadedDirectoryPath >= 0 )
  {
    DownloadedDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
    if ( DownloadedDirectoryPath >= 0 )
    {
      DownloadedDirectoryPath = StringCchCatW(pszPathOut, 260LL, L".dll");
      if ( DownloadedDirectoryPath >= 0 )
      {
        DownloadedDirectoryPath = _AllocString<CTCoAllocPolicy>(v8, v7, pszPathOut, (HSTRING_HEADER *)a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  return (unsigned int)DownloadedDirectoryPath;
}
