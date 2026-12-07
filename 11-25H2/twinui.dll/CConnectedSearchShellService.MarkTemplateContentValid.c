/*
 * XREFs of ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z
 */

__int64 __fastcall CConnectedSearchShellService::MarkTemplateContentValid(
        RTL_SRWLOCK **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 18));
  if ( (int)result >= 0 )
  {
    return CTemplateDownloader::MarkTemplateContentValid(this[70], a2);
  }
  return result;
}
