/*
 * XREFs of ?SetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ColorFilteringSettingsChanged@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::SetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        unsigned int a2)
{
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[35] )
  {
    v4 = 100;
    if ( a2 <= 0x64 )
    {
      v4 = a2;
    }
    SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(
      (SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this,
      v4);
    SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(this[35], v4);
    ColorFiltering::ColorFilterHelper::UpdateTransferSettingsIntensity(v4);
    ColorFilteringSettingsChanged();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      184LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
