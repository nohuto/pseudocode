/*
 * XREFs of ?GetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

bool __fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  return SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           L"RotateEnabled",
           &v3) < 0
      || v3 != 0;
}
