/*
 * XREFs of ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z
 */

__int64 __fastcall CConnectedSearchShellService::LoadTemplateContent(
        CTemplateDownloader **this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( (int)result >= 0 )
  {
    return CTemplateDownloader::LoadTemplateContent(this[70], a2, a3);
  }
  return result;
}
