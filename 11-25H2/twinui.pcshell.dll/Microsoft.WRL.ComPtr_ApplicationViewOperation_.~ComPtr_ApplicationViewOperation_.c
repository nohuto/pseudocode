/*
 * XREFs of ??1?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_ff89e8324bd576a9030e3d114281d889_::operator()_::_1_::dtor$0
 *     _CDesktopPositioner::CreateAppViewOperationWithTitleBarAndChromeConfigured_::_1_::dtor$0
 *     _CDesktopPositioner::PositionViewWithOptions_::_1_::dtor$0
 *     _CDesktopPositioner::PresentationChangedForView_::_1_::dtor$3
 *     _CDesktopPositioner::SetViewStateForDesiredAppState_::_1_::dtor$1
 *     _FullScreenPositioner::PositionView_::_1_::dtor$1
 *     _SnapServiceProvider::HandleDesktopModeSnapping_::_1_::dtor$0
 *     _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$0
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$1
 *     _TabletModePositioner::CreateAndInitApplicationViewOperation_::_1_::dtor$0
 *     _VoiceAssistantPositioner::SetViewStateForDesiredAppState_::_1_::dtor$2
 *     _wil::MakeAndInitializeOrThrow_ApplicationViewOperation__::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease(a1);
}
