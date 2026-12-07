/*
 * XREFs of ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z
 * Callees:
 *     <none>
 */

signed int __fastcall ResultFromWin32Handle(void *a1, void **a2)
{
  signed int result; // eax

  *a2 = a1;
  if ( a1 != (void *)-1LL )
  {
    return 0;
  }
  result = GetLastError();
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
