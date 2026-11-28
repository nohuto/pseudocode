/*
 * XREFs of ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z @ 0x180256B9C
 * Callers:
 *     ?AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1802521A0 (-AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHST.c)
 *     ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180255450 (-Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@.c)
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180255E40 (-SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180255A24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState(
        volatile __int32 *a1,
        __int32 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  _InterlockedExchange(a1 + 62, a2);
  a1 += 8;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)a1,
    (const WCHAR *)&stru_1803A7E78,
    v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)a1,
    (const WCHAR *)&stru_1803A7EA8,
    v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)a1,
    (const WCHAR *)&stru_1803A7EF8,
    v8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)a1,
    (const WCHAR *)&stru_180397428,
    v9);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)a1,
    (const WCHAR *)&stru_1803A7E28,
    v10);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)a1,
    (const WCHAR *)&stru_1803A7E50,
    v11);
}
