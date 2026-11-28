/*
 * XREFs of ?GetValue@CInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801BEAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled *this)
{
  return (unsigned __int8)(dword_1803AA5F4 & 0x10) >> 4;
}
