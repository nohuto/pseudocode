/*
 * XREFs of ?GetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801BEAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this)
{
  return (unsigned __int8)(dword_1803AA5D4 & 0x20) >> 5;
}
