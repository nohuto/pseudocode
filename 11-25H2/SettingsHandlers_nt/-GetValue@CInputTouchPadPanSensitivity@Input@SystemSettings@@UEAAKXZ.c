/*
 * XREFs of ?GetValue@CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAKXZ @ 0x18021A190
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021CDA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@deta.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadPanSensitivity::GetValue(
        SystemSettings::Input::CInputTouchPadPanSensitivity *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl);
  return dword_180420818 / 0xAu;
}
