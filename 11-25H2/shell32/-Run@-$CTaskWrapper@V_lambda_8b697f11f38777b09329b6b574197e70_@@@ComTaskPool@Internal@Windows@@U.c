/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180503FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8b697f11f38777b09329b6b574197e70_>::Run(
        __int64 a1)
{
  return CTranscodedImage::s_RefreshRemoteWallpaperCacheWorker((const struct CTranscodedImage::RemoteRefreshContext *)(a1 + 16));
}
