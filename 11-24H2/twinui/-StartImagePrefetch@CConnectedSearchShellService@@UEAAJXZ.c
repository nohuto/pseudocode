/*
 * XREFs of ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ @ 0x18018C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18018CF0C (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::StartImagePrefetch(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService::_DownloadPrefetchImages((CConnectedSearchShellService *)((char *)this - 152));
  return 0LL;
}
