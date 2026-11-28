/*
 * XREFs of ?GetValue@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801BEF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadZoomEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadZoomEnabled *this)
{
  return (unsigned __int16)(dword_1803AA5D4 & 0x100) >> 8;
}
