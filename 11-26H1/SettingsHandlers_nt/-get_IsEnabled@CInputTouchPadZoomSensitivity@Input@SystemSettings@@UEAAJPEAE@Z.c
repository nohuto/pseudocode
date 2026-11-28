/*
 * XREFs of ?get_IsEnabled@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1970
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C57B4 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadZoomSensitivity::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadZoomSensitivity *this,
        unsigned __int8 *a2)
{
  bool IsPrecisionTouchPadEnabled; // al
  bool *v3; // r8
  bool v4; // cl

  IsPrecisionTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(this);
  v4 = 0;
  if ( IsPrecisionTouchPadEnabled )
    v4 = (dword_1803AA5D4 & 0x100) != 0;
  *v3 = v4;
  return 0LL;
}
