/*
 * XREFs of ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 * Callers:
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z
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
  {
    *(_QWORD *)this = ppszPath;
  }
  return result;
}
