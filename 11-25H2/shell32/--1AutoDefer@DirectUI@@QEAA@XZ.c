/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x1801579F8
 * Callers:
 *     _CDUIViewFrame::SetLayoutDefinition_::_1_::dtor$0 @ 0x1805FE9A2 (_CDUIViewFrame--SetLayoutDefinition_--_1_--dtor$0.c)
 *     _IndividualConflictsDialogHWNDElement::_SetCurrentDataMode_::_1_::dtor$1 @ 0x1805FE9D8 (_IndividualConflictsDialogHWNDElement--_SetCurrentDataMode_--_1_--dtor$1.c)
 *     _CDUIViewFrame::SetShellView_::_1_::dtor$0 @ 0x1805FEA20 (_CDUIViewFrame--SetShellView_--_1_--dtor$0.c)
 *     _IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus_::_1_::dtor$0 @ 0x1805FEAF8 (_IndividualConflictsDialogHWNDElement--_EnsureConflictItemIsRealizedForKeyFocus_--_1_--dtor$0.c)
 *     __lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()_::_1_::dtor$1 @ 0x1805FEB9A (__lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized_::_1_::dtor$2 @ 0x1805FFAC6 (_Microsoft--Windows--FileExplorer--Banners--BannerContainer--LayoutInitialized_--_1_--dtor$2.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged_::_1_::dtor$2 @ 0x1806009E1 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--OnPropertyChanged_--_1_--dtor$2.c)
 *     _IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange_::_1_::dtor$0 @ 0x1806012B6 (_IndividualConflictsDialogHWNDElement--_UpdateRealizedTileRange_--_1_--dtor$0.c)
 *     _CControlPanelCategoryModuleInner::_AddElements_::_1_::dtor$0 @ 0x18060184A (_CControlPanelCategoryModuleInner--_AddElements_--_1_--dtor$0.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$5 @ 0x180601A2D (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$5.c)
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$1 @ 0x180606DAC (_IndividualConflictTileElement--SetTileContent_--_1_--dtor$1.c)
 *     _IndividualConflictsDialogHWNDElement::_InitializeLocation_::_1_::dtor$0 @ 0x180609CE1 (_IndividualConflictsDialogHWNDElement--_InitializeLocation_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::ResetFontSize_::_1_::dtor$0 @ 0x18060C8EC (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--ResetFontSize_--_1_--dtor$0.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  DirectUI::AutoDefer::EndDefer(this);
}
