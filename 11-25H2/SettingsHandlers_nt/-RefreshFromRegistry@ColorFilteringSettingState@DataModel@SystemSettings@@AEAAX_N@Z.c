/*
 * XREFs of ?RefreshFromRegistry@ColorFilteringSettingState@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800B23A8
 * Callers:
 *     ?HandleNotification@ColorFilteringSettingState@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800B1B50 (-HandleNotification@ColorFilteringSettingState@DataModel@SystemSettings@@UEAAXW4EATStateType@23@.c)
 *     ?OnSingletonInit@ColorFilteringSettingState@DataModel@SystemSettings@@MEAAJXZ @ 0x1800B1E80 (-OnSingletonInit@ColorFilteringSettingState@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800B2EB4 (-SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetIntensity@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800B2EF0 (-SetIntensity@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800B2F2C (-SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B597C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFi.c)
 *     ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1800B6508 (-set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::RefreshFromRegistry(
        SystemSettings::DataModel::ColorFilteringSettingState *this,
        char a2)
{
  unsigned int v4; // ecx
  bool v5; // zf
  unsigned int v6[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+80h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+30h] BYREF
  int pvData; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v10; // [rsp+98h] [rbp+40h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::GetImpl'::`2'::impl);
  pvData = 0;
  pcbData = 4;
  if ( RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", L"Active", 0x10u, 0LL, &pvData, &pcbData) )
    pvData = 0;
  v10 = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\ColorFiltering",
         L"FilterType",
         0x10u,
         0LL,
         &v10,
         &pcbData) )
  {
    v10 = 0;
  }
  v6[0] = *((_DWORD *)this + 68);
  pcbData = 4;
  if ( RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", L"Intensity", 0x10u, 0LL, v6, &pcbData) )
    v6[0] = *((_DWORD *)this + 68);
  v7 = *((_DWORD *)this + 69);
  pcbData = 4;
  if ( RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", L"Gain", 0x10u, 0LL, &v7, &pcbData) )
  {
    v4 = *((_DWORD *)this + 69);
    v7 = v4;
  }
  else
  {
    v4 = v7;
  }
  if ( a2 )
  {
    SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(this, pvData != 0);
    SystemSettings::DataModel::ColorFilteringSettingState::SetSelectedFilter(this, v10);
    SystemSettings::DataModel::ColorFilteringSettingState::SetIntensity(this, v6[0]);
    SystemSettings::DataModel::ColorFilteringSettingState::SetGain(this, v7);
  }
  else
  {
    v5 = pvData == 0;
    *((_DWORD *)this + 69) = v4;
    *((_BYTE *)this + 265) = !v5;
    *((_DWORD *)this + 67) = v10;
    *((_DWORD *)this + 68) = v6[0];
  }
}
