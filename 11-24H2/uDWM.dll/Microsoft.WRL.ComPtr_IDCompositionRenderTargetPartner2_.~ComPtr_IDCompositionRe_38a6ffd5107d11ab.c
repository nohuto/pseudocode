/*
 * XREFs of ??1?$ComPtr@UIDCompositionRenderTargetPartner2@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CDesktopManager::CreateMonitorRenderTargets_::_1_::dtor$10
 *     _CDesktopManager::CreateMonitorRenderTargets_::_1_::dtor$6
 *     _CDesktopManager::UpdateMonitorMagnification_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner2>::~ComPtr<IDCompositionRenderTargetPartner2>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease(a1);
}
