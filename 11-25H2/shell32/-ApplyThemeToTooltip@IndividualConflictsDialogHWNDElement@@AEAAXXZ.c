/*
 * XREFs of ?ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A5D10
 * Callers:
 *     ?ActivateTooltip@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1804A5BB0 (-ActivateTooltip@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801439AC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803C9424 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_1803C9424.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::ApplyThemeToTooltip(IndividualConflictsDialogHWNDElement *this)
{
  HWND v2; // rdx
  __int64 v3; // rcx
  unsigned __int8 v4; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  v2 = (HWND)*((_QWORD *)this + 26);
  if ( v2 )
  {
    SetDarkModeForWindows::AllowDarkModeForWindow(
      (IndividualConflictsDialogHWNDElement *)((char *)this + 704),
      v2,
      1,
      0);
    SetWindowTheme(*((HWND *)this + 26), L"Explorer", 0LL);
    v4 = ShouldAppsUseDarkMode(v3);
    SendMessageW(*((HWND *)this + 26), 0x31Au, (v4 ^ 1LL) - 4, 3LL);
  }
}
