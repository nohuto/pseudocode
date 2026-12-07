/*
 * XREFs of ?SetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this,
        unsigned __int8 a2)
{
  return SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           L"RotateEnabled",
           a2);
}
