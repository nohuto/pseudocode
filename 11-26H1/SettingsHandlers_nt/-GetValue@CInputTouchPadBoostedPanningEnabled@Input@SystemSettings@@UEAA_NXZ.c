/*
 * XREFs of ?GetValue@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801BE7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadBoostedPanningEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadBoostedPanningEnabled *this)
{
  return (unsigned __int8)(dword_1803AA5F4 & 8) >> 3;
}
