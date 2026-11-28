/*
 * XREFs of ?TouchPadHasDirectionControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C644C
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1900 (-get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NXZ @ 0x1801C14B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@det.c)
 *     ?IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C572C (-IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasDirectionControl(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  char IsEnabled; // al
  char v2; // dl
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  bool v4; // zf

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl);
  v2 = 0;
  LOBYTE(v3) = 1;
  if ( IsEnabled )
  {
    if ( (dword_1803AA5D0 & 1) != 0 )
    {
      v4 = !SystemSettings::Input::CInputTouchPadSingleton::IsAnyPanningEnabled(v3);
    }
    else
    {
      if ( (dword_1803AA5D0 & 2) == 0 || (byte_1803AA5CC & 4) == 0 )
        return 0;
      v4 = (dword_1803AA5D0 & 8) == 0;
    }
LABEL_13:
    if ( !v4 && byte_1803AA5C0 == v2 )
      return (char)v3;
    goto LABEL_15;
  }
  if ( ((dword_1803AA5D0 & 1) != 0 || (dword_1803AA5D0 & 2) != 0 && (byte_1803AA5CC & 4) != 0)
    && (dword_1803AA5D0 & 8) != 0 )
  {
    v4 = (dword_1803AA5D4 & 0x80u) == 0;
    goto LABEL_13;
  }
LABEL_15:
  LOBYTE(v3) = v2;
  return (char)v3;
}
