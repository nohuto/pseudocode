/*
 * XREFs of ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAA_NXZ
 *     ?ColorFilteringSettingsChanged@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // ebx
  char IsEnabled; // al
  int v8; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 35) )
  {
    v4 = -2147019873;
    v5 = 194LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)v4);
    return v4;
  }
  v6 = a2 - 1;
  if ( (unsigned int)(a2 - 1) > 5 )
  {
    v4 = -2147024809;
    v5 = 199LL;
    goto LABEL_8;
  }
  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(this, v6);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::GetImpl'::`2'::impl);
  v8 = v6;
  if ( !IsEnabled )
  {
    v8 = a2;
  }
  SystemSettings::DataModel::ColorFilteringSettingState::SetSelectedFilter(
    *((SystemSettings::DataModel::ColorFilteringSettingState **)this + 35),
    v8);
  ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v6);
  ColorFilteringSettingsChanged();
  return 0LL;
}
