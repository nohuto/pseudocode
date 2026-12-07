/*
 * XREFs of ??1?$ComPtr@VCPPIAllUpViewHost@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CPPIAllUpViewHost_CreateInstance_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CPPIAllUpViewHost_CPPIAllUpViewHost_IMultitaskingData___&_IMultitaskingViewManagerInternal___&_IApplicationViewSwitcher___&_IImmersiveAppCrusher___&_IMultitaskingViewVisibilityServiceInternal___&_ITabletModeViewManager___&__::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccessibleElement@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CPPIAllUpViewHost>::~ComPtr<CPPIAllUpViewHost>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<AccessibleElement>::InternalRelease(a1);
}
