/*
 * XREFs of ?get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D070
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NXZ @ 0x18021CE6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFinger_ea_18021CE6C.c)
 *     ?IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220044 (-IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1802200E0 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadBoostedPanningEnabled::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadBoostedPanningEnabled *this,
        unsigned __int8 *a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  unsigned __int8 v4; // bl
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  bool v6; // zf

  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl) )
  {
    if ( !SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(v3) )
      goto LABEL_8;
    v6 = !SystemSettings::Input::CInputTouchPadSingleton::IsAnyPanningEnabled(v5);
  }
  else
  {
    if ( !SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(v3) )
      goto LABEL_8;
    v6 = (dword_1804207F4 & 0x80u) == 0;
  }
  if ( !v6 )
    v4 = 1;
LABEL_8:
  *a2 = v4;
  return 0LL;
}
