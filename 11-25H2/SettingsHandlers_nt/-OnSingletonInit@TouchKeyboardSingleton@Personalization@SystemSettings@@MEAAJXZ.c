/*
 * XREFs of ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180205AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z @ 0x180202170 (-GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z.c)
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x1802021C4 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x180209040 (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  char v4; // bl
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // rcx
  bool *v8; // r9
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 297) )
  {
    LODWORD(v10) = 0;
    if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
           L"Software\\Microsoft\\TabletTip\\1.7",
           L"SelectedThemeIndex",
           (unsigned __int16 *)&v10,
           a4) >= 0 )
    {
      v7 = (unsigned int)v10;
      BYTE4(v10) = 1;
      if ( (unsigned int)v10 > (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex )
        v7 = (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex;
      LODWORD(v10) = v7;
      *((_QWORD *)this + 29) = v10;
    }
    LOBYTE(v10) = 0;
    if ( (int)SystemSettings::Personalization::GetRegistryKeyBoolValue(
                (SystemSettings::Personalization *)v7,
                v6,
                (unsigned __int16 *)&v10,
                v8) < 0
      || (_BYTE)v10 )
    {
      v4 = 1;
    }
    *((_BYTE *)this + 240) = v4;
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize((SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 248));
    *((_BYTE *)this + 297) = 1;
  }
  return 0LL;
}
