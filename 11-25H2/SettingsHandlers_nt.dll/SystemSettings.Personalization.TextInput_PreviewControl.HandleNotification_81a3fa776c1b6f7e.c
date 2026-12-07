/*
 * XREFs of ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TextInput_PreviewControl::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::Personalization::TextInput_PreviewControl *v2; // rbx

  if ( !a2 )
  {
    v2 = (SystemSettings::Personalization::TextInput_PreviewControl *)(a1 - 272);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
    {
      if ( !byte_1804201DC )
      {
        SystemSettings::Personalization::TextInput_PreviewControl::RefreshThemePreview(v2);
      }
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"BackgroundColor");
  }
}
