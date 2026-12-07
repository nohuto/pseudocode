/*
 * XREFs of ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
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
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( !*((_BYTE *)this + 297) )
  {
    LODWORD(v13) = 0;
    if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
           (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7",
           L"SelectedThemeIndex",
           (unsigned __int16 *)&v13,
           a4) >= 0 )
    {
      v7 = (unsigned int)v13;
      BYTE4(v13) = 1;
      if ( (unsigned int)v13 > (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex )
      {
        v7 = (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex;
      }
      LODWORD(v13) = v7;
      *((_QWORD *)this + 29) = v13;
    }
    LOBYTE(v13) = 0;
    if ( (int)SystemSettings::Personalization::GetRegistryKeyBoolValue(
                (SystemSettings::Personalization *)v7,
                v6,
                (unsigned __int16 *)&v13,
                v8) < 0
      || (_BYTE)v13 )
    {
      v4 = 1;
    }
    *((_BYTE *)this + 240) = v4;
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize(
      (SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 248),
      v9,
      v10,
      v11);
    *((_BYTE *)this + 297) = 1;
  }
  return 0LL;
}
