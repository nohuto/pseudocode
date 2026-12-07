/*
 * XREFs of ?GetValue@CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadAutoPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadAutoPanning>::GetImpl'::`2'::impl);
  return (unsigned __int8)(dword_180420814 & 4) >> 2;
}
