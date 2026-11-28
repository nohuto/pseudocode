/*
 * XREFs of ?HandleNotification@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSettingStateNotifyType@23@@Z @ 0x1800EB070
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAA_NXZ @ 0x1800EBBCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@Q.c)
 */

void __fastcall SystemSettings::DataModel::ScreenTintCustomTintSetting::HandleNotification(__int64 a1, int a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint_Fixes>::GetImpl'::`2'::impl)
    || a2 != 3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_180364C70,
      v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_18036EDF8,
      v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_180378510,
      v6);
  }
}
