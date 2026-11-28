/*
 * XREFs of ?UpdateThemeOnSettingChange@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x180406644
 * Callers:
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801AD860 (-s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180343664 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@.c)
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x180405880 (-ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z.c)
 */

void __fastcall CConfirmationDlgBase::UpdateThemeOnSettingChange(CConfirmationDlgBase *this, HWND a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl);
  CConfirmationDlgBase::ApplyTheme(this, a2, 0);
  InvalidateRect(a2, 0LL, 1);
}
