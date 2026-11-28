/*
 * XREFs of ?GetValue@CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x1801BEC20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  return SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           (const WCHAR *)L"RotateEnabled",
           &v3) < 0
      || v3 != 0;
}
