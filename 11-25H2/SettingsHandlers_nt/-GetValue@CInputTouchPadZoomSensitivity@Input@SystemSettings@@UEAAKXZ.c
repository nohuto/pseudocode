/*
 * XREFs of ?GetValue@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAKXZ @ 0x18021A690
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021CDA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@deta.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadZoomSensitivity::GetValue(
        SystemSettings::Input::CInputTouchPadZoomSensitivity *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl);
  return dword_18042081C / 0xAu;
}
