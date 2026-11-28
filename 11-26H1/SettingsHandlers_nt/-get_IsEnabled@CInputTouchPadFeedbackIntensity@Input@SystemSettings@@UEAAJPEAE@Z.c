/*
 * XREFs of ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C17B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C57B4 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C57E4 (-IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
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
    && (dword_1803AA5D4 & 2) != 0 )
  {
    v5 = 1;
  }
  *v4 = v5;
  return 0LL;
}
