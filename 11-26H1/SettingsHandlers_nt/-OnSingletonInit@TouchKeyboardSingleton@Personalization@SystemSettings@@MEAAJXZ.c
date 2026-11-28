/*
 * XREFs of ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A9460
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z @ 0x1801A5990 (-GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z.c)
 *     ?UpdateSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A9678 (-UpdateSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801ACEF0 (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  char v1; // bl
  const unsigned __int16 *v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  bool *v5; // r9
  unsigned __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 297) )
  {
    SystemSettings::Personalization::TouchKeyboardSingleton::UpdateSelectedThemeIndex(this);
    LOBYTE(v7) = 0;
    if ( (int)SystemSettings::Personalization::GetRegistryKeyBoolValue(v4, v3, &v7, v5) < 0 || (_BYTE)v7 )
      v1 = 1;
    *((_BYTE *)this + 240) = v1;
    SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize((SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 248));
    *((_BYTE *)this + 297) = 1;
  }
  return 0LL;
}
