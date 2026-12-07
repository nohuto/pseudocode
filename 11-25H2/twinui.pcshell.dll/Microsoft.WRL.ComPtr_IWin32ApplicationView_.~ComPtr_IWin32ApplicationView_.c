/*
 * XREFs of ??1?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CApplicationViewManager::GetViewForHwnd_::_1_::dtor$2
 *     _CIconLoader::LoadIconW_::_1_::dtor$0
 *     _CShellSnapComponent::GetSnappedViewFromToolWindow_::_1_::dtor$5
 *     _HolographicPositioner::_GetApplicationViewUniqueId_::_1_::dtor$4
 *     _IsEqualByHwnd_::_1_::dtor$0
 *     _ScreenManagerHelpers::IsRelatedWin32ViewPresentInLayout_::_1_::dtor$0
 *     _VirtualDesktopHelpers::ConvertDesktopFilter_::_1_::dtor$4
 *     _VirtualDesktopWindowMoveManager::ApplicationViewShown_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IWin32ApplicationView>::~ComPtr<IWin32ApplicationView>(
        CWin32ApplicationView **a1)
{
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a1);
}
