/*
 * XREFs of ?get_IsEnabled@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1810
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C5804 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8

  if ( (dword_1803AA5D0 & 1) == 0
    || !SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this)
    || byte_1803AA5C0 )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
