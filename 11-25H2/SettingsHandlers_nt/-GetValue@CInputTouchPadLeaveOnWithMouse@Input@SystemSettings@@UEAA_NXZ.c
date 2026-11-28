/*
 * XREFs of ?GetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA_NXZ @ 0x18021A150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::GetValue(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this)
{
  return dword_1804207F4 & 1;
}
