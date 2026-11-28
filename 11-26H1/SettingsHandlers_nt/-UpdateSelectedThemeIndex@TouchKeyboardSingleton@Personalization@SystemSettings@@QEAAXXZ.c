/*
 * XREFs of ?UpdateSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A9678
 * Callers:
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A9460 (-OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x1801A59E4 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::UpdateSelectedThemeIndex(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v5; // edx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v6) = 0;
  if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
         L"Software\\Microsoft\\TabletTip\\1.7",
         L"SelectedThemeIndex",
         (unsigned __int16 *)&v6,
         a4) >= 0 )
  {
    v5 = v6;
    BYTE4(v6) = 1;
    if ( (unsigned int)v6 > SystemSettings::Personalization::c_textinputCustomThemeIndex )
      v5 = SystemSettings::Personalization::c_textinputCustomThemeIndex;
    LODWORD(v6) = v5;
    *((_QWORD *)this + 29) = v6;
  }
}
