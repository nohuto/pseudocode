/*
 * XREFs of ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18049CB30
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180151D8C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020ECF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     _lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator() @ 0x1804998FC (_lambda_0b88bccdb59df19a855c5cfe7f279f09_--operator().c)
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A0324 (-UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?UpdateThemeOnSettingChange@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A05F4 (-UpdateThemeOnSettingChange@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnThemeChanged(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::ThemeChangedEvent *a2)
{
  struct DirectUI::DUIXmlParser *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( (int)CDUIResourceManager::ReloadParser(
              (HWND *)g_resmgrIndividualConflictsDialogDUI,
              (enum DEVICE_SCALE_FACTOR)a2,
              &v4) >= 0 )
    DirectUI::DUIXmlParser::UpdateSheets(v4, this);
  DirectUI::HWNDElement::OnThemeChanged(this, a2);
  IndividualConflictsDialogHWNDElement::UpdateMainElementSize(this);
  v4 = this;
  lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator()(&v4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    IndividualConflictsDialogHWNDElement::UpdateThemeOnSettingChange(this);
}
