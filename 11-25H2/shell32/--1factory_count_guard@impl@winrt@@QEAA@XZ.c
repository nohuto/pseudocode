/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x1801B04D0
 * Callers:
 *     _Wallpaper2::Initialize_::_1_::dtor$6 @ 0x1805FED15 (_Wallpaper2--Initialize_--_1_--dtor$6.c)
 *     _Wallpaper2::Initialize_::_1_::dtor$16 @ 0x1805FED27 (_Wallpaper2--Initialize_--_1_--dtor$16.c)
 *     _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$12 @ 0x180600540 (_PaintBatch--CreateCrossFadeEffectBrush_--_1_--dtor$12.c)
 *     _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$28 @ 0x180600552 (_PaintBatch--CreateCrossFadeEffectBrush_--_1_--dtor$28.c)
 *     _PaintBatch::CreateBlurEffectBrush_::_1_::dtor$8 @ 0x180600663 (_PaintBatch--CreateBlurEffectBrush_--_1_--dtor$8.c)
 *     _winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::TokenBrokerInternal_::_1_::dtor$1 @ 0x1806006B4 (_winrt--Windows--Internal--Security--Authentication--Web--TokenBrokerInternal--TokenBrokerIntern.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator_winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics_::call__lambda_619f5862083d42432f26fb2b85cca6a3__&__::_1_::dtor$2 @ 0x180600724 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--System--Profile--RegionPolicyEvaluat.c)
 *     _GraphRecentItems::IsGraphConnectedContentEnabled_::_1_::dtor$4 @ 0x180600736 (_GraphRecentItems--IsGraphConnectedContentEnabled_--_1_--dtor$4.c)
 *     _IsDesktopSpotlightDefaultImage_::_1_::dtor$6 @ 0x180600790 (_IsDesktopSpotlightDefaultImage_--_1_--dtor$6.c)
 *     _IsImageInDesktopSpotlightLocation_::_1_::dtor$19 @ 0x18060092A (_IsImageInDesktopSpotlightLocation_--_1_--dtor$19.c)
 *     _winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::FindAllAccountsAsync_::_1_::dtor$1 @ 0x180601E7E (_winrt--Windows--Internal--Security--Authentication--Web--TokenBrokerInternal--FindAllAccountsAs.c)
 *     _winrt::Windows::Internal::StateRepository::TileView::FindByUserAndGTChangeIdAndTileViewQueryFilter_::_1_::dtor$1 @ 0x18060237B (_winrt--Windows--Internal--StateRepository--TileView--FindByUserAndGTChangeIdAndTileViewQueryFil.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$18 @ 0x1806060D7 (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$18.c)
 *     _SecureBootToastHelper::SendNonSecureBootToast_::_1_::dtor$8 @ 0x18060623A (_SecureBootToastHelper--SendNonSecureBootToast_--_1_--dtor$8.c)
 *     _DragTrayShellHostHandler::InvokeDragTrayHostProcess_::_1_::dtor$16 @ 0x180608DE1 (_DragTrayShellHostHandler--InvokeDragTrayHostProcess_--_1_--dtor$16.c)
 *     _winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostChildWindow_WASDK::XamlExplorerHostChildWindow_WASDK_::_1_::dtor$1 @ 0x18060A452 (_winrt--Windows--Internal--Shell--XamlExplorerHost--XamlExplorerHostChildWindow_WASDK--XamlExplo.c)
 *     _GetDesktopSpotlightExtension_::_1_::dtor$4 @ 0x18060A4EE (_GetDesktopSpotlightExtension_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
