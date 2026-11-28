/*
 * XREFs of ??1?$ComPtr@UIShareWindowServerManagerStatics@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801056D0
 * Callers:
 *     _ShareWindowHelpers::IsShareWindowCommandSourceAvailable_::_1_::dtor$0 @ 0x1803B7502 (_ShareWindowHelpers--IsShareWindowCommandSourceAvailable_--_1_--dtor$0.c)
 *     _ShareWindowHelpers::IsShareWindowCommandSourceAvailable_::_1_::dtor$2 @ 0x1803B7514 (_ShareWindowHelpers--IsShareWindowCommandSourceAvailable_--_1_--dtor$2.c)
 *     _CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss_::_1_::dtor$0 @ 0x1803BCE5C (_CBaseTrayFlyoutExperienceManager--UpdateFocusOnDismiss_--_1_--dtor$0.c)
 *     _CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange_::_1_::dtor$3 @ 0x1803BEB98 (_CKeyboardOcclusionMitigation--_NotifyTabletModePositionerOfPosChange_--_1_--dtor$3.c)
 *     _CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow_::_1_::dtor$3 @ 0x1803BEBAA (_CKeyboardOcclusionMitigation--_NotifyTabletModePositionerOfShowWindow_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_WrapEventArgsIfNecessary_::_1_::dtor$6 @ 0x1803BF008 (_ModalWindowExperienceManager--_WrapEventArgsIfNecessary_--_1_--dtor$6.c)
 *     _Windows::Services::Store::PurchaseEventArgsRedstoneBroker::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1803BF02C (_Windows--Services--Store--PurchaseEventArgsRedstoneBroker--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManagerStatics>::~ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManagerStatics>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(a1);
}
