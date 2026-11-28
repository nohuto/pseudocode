/*
 * XREFs of ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C57B4
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C16C0 (-get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1720 (-get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1790 (-get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C17B0 (-get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1890 (-get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C18D0 (-get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1970 (-get_IsEnabled@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C5780 (-IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C5804 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C582C (-IsTouchPadPresent@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool IsTouchPadPresent; // al
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  char v3; // dl

  IsTouchPadPresent = SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadPresent(this);
  v3 = 0;
  if ( IsTouchPadPresent
    && SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v2)
    && byte_1803AA5C0 == v3 )
  {
    return 1;
  }
  return v3;
}
