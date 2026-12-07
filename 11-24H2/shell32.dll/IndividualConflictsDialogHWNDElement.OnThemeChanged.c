/*
 * XREFs of ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?UpdateThemeOnSettingChange@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     _lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator()
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnThemeChanged(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::ThemeChangedEvent *a2)
{
  struct DirectUI::DUIXmlParser *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( (int)CDUIResourceManager::ReloadParser(
              (CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI,
              (enum DEVICE_SCALE_FACTOR)a2,
              &v4) >= 0 )
  {
    DirectUI::DUIXmlParser::UpdateSheets((__int64)v4, (__int64)this);
  }
  DirectUI::HWNDElement::OnThemeChanged((__int64)this, (__int64)a2);
  IndividualConflictsDialogHWNDElement::UpdateMainElementSize(this);
  v4 = this;
  lambda_0b88bccdb59df19a855c5cfe7f279f09_::operator()((__int64 *)&v4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    IndividualConflictsDialogHWNDElement::UpdateThemeOnSettingChange(this);
  }
}
