/*
 * XREFs of SystemSettings::Keyboard::LoadSetting
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 * Callees:
 *     SystemSettings::Keyboard::ConvertToSettingValue
 */

__int64 __fastcall SystemSettings::Keyboard::LoadSetting(HKEY a1, const WCHAR *a2)
{
  LSTATUS ValueW; // eax
  bool v3; // sf
  int v5; // [rsp+60h] [rbp+18h] BYREF
  DWORD v6; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 4;
  ValueW = RegGetValueW(a1, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", a2, 0x10u, 0LL, &v5, &v6);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v3 = 1;
  }
  if ( v3 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return SystemSettings::Keyboard::ConvertToSettingValue(v5);
  }
}
