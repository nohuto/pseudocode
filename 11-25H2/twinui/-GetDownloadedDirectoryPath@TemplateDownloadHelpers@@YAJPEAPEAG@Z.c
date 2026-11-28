/*
 * XREFs of ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x180191DD0
 * Callers:
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180191F0C (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x180191FFC (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x180193154 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall TemplateDownloadHelpers::GetDownloadedDirectoryPath(
        TemplateDownloadHelpers *this,
        unsigned __int16 **a2)
{
  HRESULT result; // eax
  PWSTR ppszPath; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  ppszPath = 0LL;
  result = SHGetKnownFolderPath(&FOLDERID_SearchTemplates, 0x8000u, 0LL, &ppszPath);
  if ( result >= 0 )
    *(_QWORD *)this = ppszPath;
  return result;
}
