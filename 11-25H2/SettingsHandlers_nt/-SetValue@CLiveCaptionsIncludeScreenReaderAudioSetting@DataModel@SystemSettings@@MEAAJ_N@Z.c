/*
 * XREFs of ?SetValue@CLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800A1080
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180040CC0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180064148 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z @ 0x180067F44 (-SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z.c)
 *     ??$LiveCaptionsIncludeScreenReaderAudioToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z @ 0x180094D30 (--$LiveCaptionsIncludeScreenReaderAudioToggle@AEA_N@AccessibilitySettingsTelemetry@@SAXAEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4AB0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAu.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting::SetValue(
        SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting *this,
        char a2)
{
  unsigned __int16 *v4; // r9
  int v5; // eax
  signed int v6; // ebx
  LSTATUS v7; // eax
  unsigned int v8; // r8d
  HKEY v10; // [rsp+30h] [rbp-38h]
  HKEY v11[4]; // [rsp+40h] [rbp-28h] BYREF
  char v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio>::GetImpl'::`2'::impl);
  memset(v11, 0, 24);
  v5 = ATL::CRegKey::Create(v11, HKEY_CURRENT_USER, L"Software\\Microsoft\\LiveCaptions\\UI", v4, 0, 0x2001Fu, v10, 0LL);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = ATL::CRegKey::SetDWORDValue(v11, (const WCHAR *)L"IncludeScreenReaderAudioOn", a2 != 0);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 >= 0 )
    {
      AccessibilitySettingsTelemetry::LiveCaptionsIncludeScreenReaderAudioToggle<bool &>(&v12);
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"IncludeScreenReaderAudioOn");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v8);
    }
  }
  ATL::CRegKey::Close(v11);
  return (unsigned int)v6;
}
