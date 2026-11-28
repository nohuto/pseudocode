/*
 * XREFs of ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1802207F4
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D110 (-get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220130 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  result = 1;
  if ( (dword_1804207F0 & 1) == 0 && ((dword_1804207F0 & 2) == 0 || (byte_1804207EC & 1) == 0) )
    return 0;
  return result;
}
