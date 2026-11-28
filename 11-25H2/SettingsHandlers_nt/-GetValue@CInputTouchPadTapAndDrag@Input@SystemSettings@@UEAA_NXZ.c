/*
 * XREFs of ?GetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA_NXZ @ 0x18021A610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::GetValue(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this)
{
  return (unsigned __int8)(dword_1804207F4 & 8) >> 3;
}
