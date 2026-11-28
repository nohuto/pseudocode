/*
 * XREFs of ?GetValue@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x180219E90
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021CC20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadBoostedPanningEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadBoostedPanningEnabled *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadBoostedPans>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadBoostedPans>::GetImpl'::`2'::impl);
  return (unsigned __int8)(dword_180420814 & 8) >> 3;
}
