/*
 * XREFs of ?get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C16C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NXZ @ 0x1801C14B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@det.c)
 *     ?IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C572C (-IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C57B4 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadBoostedPanningEnabled::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadBoostedPanningEnabled *this,
        unsigned __int8 *a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  unsigned __int8 v5; // r8
  bool v6; // zf

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl) )
  {
    if ( !SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(v3) )
      goto LABEL_8;
    v6 = !SystemSettings::Input::CInputTouchPadSingleton::IsAnyPanningEnabled(v4);
  }
  else
  {
    if ( !SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(v3) )
      goto LABEL_8;
    v6 = (dword_1803AA5D4 & 0x80u) == 0;
  }
  if ( !v6 )
    v5 = 1;
LABEL_8:
  *a2 = v5;
  return 0LL;
}
