/*
 * XREFs of ?SetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801C05E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this,
        unsigned __int8 a2)
{
  return SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           L"RotateEnabled",
           a2);
}
