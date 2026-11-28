/*
 * XREFs of ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800B2FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800B2F2C (-SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAA_NXZ @ 0x1800B59E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringComman_ea_1800B59E0.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800F1460 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1802922A0 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x180299B94 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // ebx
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
      (void *)v5,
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
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::GetImpl'::`2'::impl);
  v8 = v6;
  if ( !IsEnabled )
    v8 = a2;
  SystemSettings::DataModel::ColorFilteringSettingState::SetSelectedFilter(
    *((SystemSettings::DataModel::ColorFilteringSettingState **)this + 35),
    v8);
  ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v6);
  ColorFilteringSettingsChanged();
  return 0LL;
}
