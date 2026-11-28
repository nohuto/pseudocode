/*
 * XREFs of ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x180192124
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x180193154 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

HRESULT __fastcall TemplateDownloadHelpers::GetSystemDirectoryPath(
        TemplateDownloadHelpers *this,
        unsigned __int16 **a2)
{
  HRESULT result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+230h] [rbp-228h] BYREF

  *(_QWORD *)this = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"SystemResources\\Windows.UI.Search\\XAMLTemplates");
    if ( result >= 0 )
      return _AllocString<CTCoAllocPolicy>(v5, v4, pszPathOut, this);
  }
  return result;
}
