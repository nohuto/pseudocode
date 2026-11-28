/*
 * XREFs of ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x180184540
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018C98C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x180191A28 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::DownloadTemplate(
        CTemplateDownloader **this,
        const unsigned __int16 *a2,
        DWORD a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( (int)result >= 0 )
    return CTemplateDownloader::DownloadTemplate(this[70], a2, a3, a4);
  return result;
}
