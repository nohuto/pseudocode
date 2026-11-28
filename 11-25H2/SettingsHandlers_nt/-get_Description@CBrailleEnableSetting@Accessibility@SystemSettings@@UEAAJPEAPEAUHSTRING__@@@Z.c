/*
 * XREFs of ?get_Description@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800931D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18006DC90 (-get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::IsFoDBrailleApplicable @ 0x18008A9F8 (SystemSettings--Accessibility--_anonymous_namespace_--IsFoDBrailleApplicable.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ @ 0x180092708 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleEnableSetting::get_Description(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        HSTRING *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  HSTRING *v6; // r8
  wchar_t *v7; // rcx
  char v9; // [rsp+40h] [rbp+18h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BAV>::GetImpl'::`2'::impl) )
    return SystemSettings::DataModel::CSettingBase::get_Description(this, a2, v4, v5);
  v9 = 0;
  SystemSettings::Accessibility::_anonymous_namespace_::IsFoDBrailleApplicable(&v9);
  v7 = L"SystemSettings_Accessibility_Braille_IsEnabled_HIDAndFoD";
  if ( !v9 )
    v7 = L"SystemSettings_Accessibility_Braille_IsEnabled_HIDDefault";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v7, a2, v6);
}
