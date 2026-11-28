/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x18015E268
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$2 @ 0x1805E7092 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$2.c)
 *     _IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus_::_1_::dtor$0 @ 0x1805E76F1 (_IndividualConflictsDialogHWNDElement--_EnsureConflictItemIsRealizedForKeyFocus_--_1_--dtor$0.c)
 *     __lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()_::_1_::dtor$1 @ 0x1805E7715 (__lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_--operator()_--_1_--dtor$1.c)
 *     _CDUIViewFrame::SetLayoutDefinition_::_1_::dtor$0 @ 0x1805E8B20 (_CDUIViewFrame--SetLayoutDefinition_--_1_--dtor$0.c)
 *     _IndividualConflictsDialogHWNDElement::_SetCurrentDataMode_::_1_::dtor$1 @ 0x1805E8B56 (_IndividualConflictsDialogHWNDElement--_SetCurrentDataMode_--_1_--dtor$1.c)
 *     _CDUIViewFrame::SetShellView_::_1_::dtor$0 @ 0x1805E8B8C (_CDUIViewFrame--SetShellView_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized_::_1_::dtor$2 @ 0x1805E9279 (_Microsoft--Windows--FileExplorer--Banners--BannerContainer--LayoutInitialized_--_1_--dtor$2.c)
 *     _IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange_::_1_::dtor$0 @ 0x1805EA9DA (_IndividualConflictsDialogHWNDElement--_UpdateRealizedTileRange_--_1_--dtor$0.c)
 *     _CControlPanelCategoryModuleInner::_AddElements_::_1_::dtor$0 @ 0x1805EAEEC (_CControlPanelCategoryModuleInner--_AddElements_--_1_--dtor$0.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$5 @ 0x1805EB129 (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$5.c)
 *     _IndividualConflictsDialogHWNDElement::_InitializeLocation_::_1_::dtor$0 @ 0x1805EFF35 (_IndividualConflictsDialogHWNDElement--_InitializeLocation_--_1_--dtor$0.c)
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$1 @ 0x1805F2E27 (_IndividualConflictTileElement--SetTileContent_--_1_--dtor$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::ResetFontSize_::_1_::dtor$0 @ 0x1805F513B (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--ResetFontSize_--_1_--dtor$0.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  DirectUI::AutoDefer::EndDefer(this);
}
