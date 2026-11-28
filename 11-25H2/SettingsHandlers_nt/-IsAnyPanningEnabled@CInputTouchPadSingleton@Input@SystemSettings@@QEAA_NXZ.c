/*
 * XREFs of ?IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220044
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D070 (-get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D2B0 (-get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021CE08 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@det.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsAnyPanningEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl);
  if ( (dword_1804207F4 & 0x80u) != 0 )
    return 1;
  result = 0;
  if ( dword_180420820 )
    return 1;
  return result;
}
