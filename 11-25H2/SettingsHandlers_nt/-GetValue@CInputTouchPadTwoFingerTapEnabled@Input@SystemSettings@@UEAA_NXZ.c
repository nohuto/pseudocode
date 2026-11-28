/*
 * XREFs of ?GetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x18021A650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *this)
{
  return (unsigned __int8)(dword_1804207F4 & 0x10) >> 4;
}
