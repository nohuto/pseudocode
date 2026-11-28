/*
 * XREFs of ?SetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18005EAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18005E8F4 (-SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180093850 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x18023C258 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1802435FC (-UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::SetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[35] )
  {
    v4 = 100;
    if ( a2 <= 0x64 )
      v4 = a2;
    SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(
      (SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this,
      v4);
    SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(this[35], v4, v5);
    ColorFiltering::ColorFilterHelper::UpdateTransferSettingsIntensity(v4);
    ColorFilteringSettingsChanged();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
