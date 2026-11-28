/*
 * XREFs of ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800A4728
 * Callers:
 *     ?OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800A4440 (-OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x1800A4620 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 *     ?OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800A5220 (-OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801B35D0 (-OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValu.c)
 *     ?OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801EE7F0 (-OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@.c)
 *     ?OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180363870 (-OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUProp.c)
 *     ?OnListenedPropertyChanged@ViewControl@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180368C90 (-OnListenedPropertyChanged@ViewControl@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue.c)
 *     ?OnListenedPropertyChanging@ViewControl@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180368D50 (-OnListenedPropertyChanging@ViewControl@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVal.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18036DCF0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18037A080 (-OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@.c)
 *     ?OnPropertyChanged@DetailsPaneHwndHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18038E530 (-OnPropertyChanged@DetailsPaneHwndHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803BFF50 (-OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180493A50 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall DirectUI::PropNotify::IsEqual(
        const struct DirectUI::PropertyInfo *a1,
        int a2,
        const struct DirectUI::PropertyInfo *(*a3)(void))
{
  return a1 == a3() && (*((_DWORD *)a1 + 2) & 3) == a2;
}
