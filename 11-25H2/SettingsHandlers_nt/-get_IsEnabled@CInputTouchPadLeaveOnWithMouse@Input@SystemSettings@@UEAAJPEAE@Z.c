/*
 * XREFs of ?get_IsEnabled@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220130 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8

  if ( (dword_1804207F0 & 1) == 0
    || !SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this)
    || byte_1804207E0 )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
