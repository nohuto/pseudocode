/*
 * XREFs of ?_SetIsApplyEnabled@CScrollBarWidthSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800A48D4
 * Callers:
 *     ?Invoke@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18009FC50 (-Invoke@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CScrollBarWidthSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A0CD0 (-SetProperty@CScrollBarWidthSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectab.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A49E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall SystemSettings::DataModel::CScrollBarWidthSetting::_SetIsApplyEnabled(
        SystemSettings::DataModel::CScrollBarWidthSetting *this,
        __int64 a2)
{
  char v2; // di
  unsigned int v4; // r8d

  v2 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled(
    &`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl,
    a2);
  if ( *((_BYTE *)this + 224) != v2 )
  {
    *((_BYTE *)this + 224) = v2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180371D38, v4);
  }
}
