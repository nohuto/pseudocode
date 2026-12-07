/*
 * XREFs of _InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall InkWorkspaceHostedAppsManager::GetThumbnailForInkWorkspace_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)(a2 + 40));
}
