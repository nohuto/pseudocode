/*
 * XREFs of ?GetValue@CLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18009E810
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4AB0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAu.c)
 */

bool __fastcall SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting::GetValue(
        SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting *this)
{
  unsigned int v1; // eax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio>::GetImpl'::`2'::impl);
  v3 = 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\LiveCaptions\\UI",
              L"IncludeScreenReaderAudioOn",
              &v3) >= 0 )
    v1 = v3;
  else
    v1 = 0;
  return v1 != 0;
}
