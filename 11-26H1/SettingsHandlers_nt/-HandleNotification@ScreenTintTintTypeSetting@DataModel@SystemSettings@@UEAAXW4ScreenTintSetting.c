/*
 * XREFs of ?HandleNotification@ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSettingStateNotifyType@23@@Z @ 0x18008D070
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAA_NXZ @ 0x18008D978 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@Q.c)
 */

void __fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rcx
  const WCHAR *v5; // rdx

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint_Fixes>::GetImpl'::`2'::impl) )
  {
    if ( a2 == 1 )
    {
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 248);
LABEL_8:
      v5 = L"Value";
      goto LABEL_9;
    }
    if ( a2 == 3 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
        L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
        (const WCHAR *)&stru_1802FA028);
      v5 = (const WCHAR *)&stru_1802FA008;
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 248);
LABEL_9:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v5);
    }
  }
  else if ( a2 == 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      (const WCHAR *)&stru_1802FA028);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      (const WCHAR *)&stru_1802FA008);
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 248);
    goto LABEL_8;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    (const WCHAR *)&stru_1802E91E0);
}
