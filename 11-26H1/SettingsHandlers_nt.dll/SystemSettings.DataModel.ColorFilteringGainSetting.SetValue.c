/*
 * XREFs of ?SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ColorFilteringSettingsChanged@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z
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
    v5 = 248LL;
  }
  else
  {
    v4 = -2147019873;
    v5 = 243LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
    (const char *)v4);
  return v4;
}
