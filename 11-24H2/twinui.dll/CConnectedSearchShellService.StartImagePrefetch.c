/*
 * XREFs of ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ
 */

__int64 __fastcall CConnectedSearchShellService::StartImagePrefetch(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService::_DownloadPrefetchImages((CConnectedSearchShellService *)((char *)this - 152));
  return 0LL;
}
