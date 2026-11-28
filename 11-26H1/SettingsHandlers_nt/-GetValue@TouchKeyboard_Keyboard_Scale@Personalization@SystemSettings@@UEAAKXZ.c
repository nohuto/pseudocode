/*
 * XREFs of ?GetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAKXZ @ 0x180182310
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x1801A59E4 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::GetValue(
        SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  bool v4; // zf
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 30) == 0LL;
  v7 = 0;
  if ( v4 )
  {
    if ( (int)SystemSettings::Personalization::GetRegistryKeyDWORDValue(
                (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7",
                L"UserKeyboardScalingFactor",
                (const unsigned __int16 *)&v7,
                a4) < 0 )
      return 100;
    v5 = v7;
    if ( v7 - 20 > 0xB4 )
      return 100;
  }
  else
  {
    return *((unsigned int *)this + 62);
  }
  return v5;
}
