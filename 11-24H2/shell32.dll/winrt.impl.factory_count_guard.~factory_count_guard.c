/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ
 * Callers:
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$18
 *     _DragTrayShellHostHandler::InvokeDragTrayHostProcess_::_1_::dtor$16
 *     _GetDesktopSpotlightExtension_::_1_::dtor$4
 *     _GraphRecentItems::IsGraphConnectedContentEnabled_::_1_::dtor$4
 *     _IsDesktopSpotlightDefaultImage_::_1_::dtor$6
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$19
 *     _PaintBatch::CreateBlurEffectBrush_::_1_::dtor$8
 *     _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$12
 *     _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$28
 *     _SecureBootToastHelper::SendNonSecureBootToast_::_1_::dtor$8
 *     _Wallpaper2::Initialize_::_1_::dtor$16
 *     _Wallpaper2::Initialize_::_1_::dtor$6
 *     _winrt::impl::call_factory_cast_bool_(__cdecl_)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2_const_&)_winrt::WindowsUdk::Storage::Search::PolarisConfiguration_winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2__lambda_7339b2fdb9ea6d5cbcf41d71e0542edc____::_1_::dtor$0
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator_winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics_::call__lambda_619f5862083d42432f26fb2b85cca6a3__&__::_1_::dtor$2
 *     _winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::FindAllAccountsAsync_::_1_::dtor$1
 *     _winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::TokenBrokerInternal_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK::XamlExplorerHostChildWindow_WASDK_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
