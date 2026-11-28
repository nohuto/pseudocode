/*
 * XREFs of ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D160
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1802200E0 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220110 (-IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadFeedbackIntensity *this,
        unsigned __int8 *a2)
{
  bool IsRemotedSessionTouchpad; // al
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  char *v4; // r9
  char v5; // r8

  IsRemotedSessionTouchpad = SystemSettings::Input::CInputTouchPadSingleton::IsRemotedSessionTouchpad(this);
  v5 = 0;
  if ( !IsRemotedSessionTouchpad
    && SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(v3)
    && (dword_1804207F4 & 2) != 0 )
  {
    v5 = 1;
  }
  *v4 = v5;
  return 0LL;
}
