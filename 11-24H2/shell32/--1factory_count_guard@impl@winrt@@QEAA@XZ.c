/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x1801B6810
 * Callers:
 *     _Wallpaper2::Initialize_::_1_::dtor$6 @ 0x1805E78DD (_Wallpaper2--Initialize_--_1_--dtor$6.c)
 *     _Wallpaper2::Initialize_::_1_::dtor$16 @ 0x1805E78EF (_Wallpaper2--Initialize_--_1_--dtor$16.c)
 *     _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$12 @ 0x1805E9AB0 (_PaintBatch--CreateCrossFadeEffectBrush_--_1_--dtor$12.c)
 *     _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$28 @ 0x1805E9AC2 (_PaintBatch--CreateCrossFadeEffectBrush_--_1_--dtor$28.c)
 *     _PaintBatch::CreateBlurEffectBrush_::_1_::dtor$8 @ 0x1805E9BE5 (_PaintBatch--CreateBlurEffectBrush_--_1_--dtor$8.c)
 *     _winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::TokenBrokerInternal_::_1_::dtor$1 @ 0x1805E9C36 (_winrt--Windows--Internal--Security--Authentication--Web--TokenBrokerInternal--TokenBrokerIntern.c)
 *     _GraphRecentItems::IsGraphConnectedContentEnabled_::_1_::dtor$4 @ 0x1805E9CA6 (_GraphRecentItems--IsGraphConnectedContentEnabled_--_1_--dtor$4.c)
 *     _IsDesktopSpotlightDefaultImage_::_1_::dtor$6 @ 0x1805E9D00 (_IsDesktopSpotlightDefaultImage_--_1_--dtor$6.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$19 @ 0x1805E9EAC (_IsImageInDesktopSpotlightLocation_--_1_--dtor$19.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator_winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics_::call__lambda_619f5862083d42432f26fb2b85cca6a3__&__::_1_::dtor$2 @ 0x1805EB073 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--System--Profile--RegionPolicyEvaluat.c)
 *     _winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::FindAllAccountsAsync_::_1_::dtor$1 @ 0x1805EB544 (_winrt--Windows--Internal--Security--Authentication--Web--TokenBrokerInternal--FindAllAccountsAs.c)
 *     _winrt::impl::call_factory_cast_bool_(__cdecl_)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2_const_&)_winrt::WindowsUdk::Storage::Search::PolarisConfiguration_winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2__lambda_7339b2fdb9ea6d5cbcf41d71e0542edc____::_1_::dtor$0 @ 0x1805EBA41 (_winrt--impl--call_factory_cast_bool_(__cdecl_)(winrt--WindowsUdk--Storage--Search--IPolarisConf.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$18 @ 0x1805EF260 (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$18.c)
 *     _SecureBootToastHelper::SendNonSecureBootToast_::_1_::dtor$8 @ 0x1805EF3C3 (_SecureBootToastHelper--SendNonSecureBootToast_--_1_--dtor$8.c)
 *     _DragTrayShellHostHandler::InvokeDragTrayHostProcess_::_1_::dtor$16 @ 0x1805F1F4B (_DragTrayShellHostHandler--InvokeDragTrayHostProcess_--_1_--dtor$16.c)
 *     _winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK::XamlExplorerHostChildWindow_WASDK_::_1_::dtor$1 @ 0x1805F3529 (_winrt--Windows--Internal--Shell--XamlExplorerHost--XamlExplorerHostChildWindow_WASDK--XamlExplo.c)
 *     _GetDesktopSpotlightExtension_::_1_::dtor$4 @ 0x1805F35C5 (_GetDesktopSpotlightExtension_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
