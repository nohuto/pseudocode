/*
 * XREFs of ?SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800B3050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800B2EB4 (-SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800F1460 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1802922A0 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x180299CA8 (-UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringGainSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringSettingState **this,
        unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[35] )
  {
    if ( a2 <= 0x64 )
    {
      SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(
        (SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this,
        a2);
      SystemSettings::DataModel::ColorFilteringSettingState::SetGain(this[35], a2);
      ColorFiltering::ColorFilterHelper::UpdateTransferSettingsGain(a2);
      ColorFilteringSettingsChanged();
      return 0LL;
    }
    v4 = -2147024809;
    v5 = 372LL;
  }
  else
  {
    v4 = -2147019873;
    v5 = 367LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
    (const char *)v4);
  return v4;
}
