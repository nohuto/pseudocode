/*
 * XREFs of ??1?$ComPtr@UIShareWindowServerManagerStatics@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss_::_1_::dtor$0
 *     _CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange_::_1_::dtor$3
 *     _CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow_::_1_::dtor$3
 *     _ModalWindowExperienceManager::_WrapEventArgsIfNecessary_::_1_::dtor$6
 *     _ShareWindowHelpers::IsShareWindowCommandSourceAvailable_::_1_::dtor$0
 *     _ShareWindowHelpers::IsShareWindowCommandSourceAvailable_::_1_::dtor$2
 *     _Windows::Services::Store::PurchaseEventArgsRedstoneBroker::RuntimeClassInitialize_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManagerStatics>::~ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManagerStatics>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(a1);
}
