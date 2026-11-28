/*
 * XREFs of ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x1801F4270
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180012D00 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     _lambda_be78f9064c4d72fb5d5e93aa094153d7_::operator() @ 0x180172D8C (_lambda_be78f9064c4d72fb5d5e93aa094153d7_--operator().c)
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180176D00 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801F69E0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::UpdateRegistry(SystemSettings::Personalization *this)
{
  unsigned int v1; // ebx
  LSTATUS v2; // eax
  LSTATUS v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  Data = (int)this;
  v1 = 0;
  hKey = 0LL;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  if ( v2 )
  {
    if ( v2 > 0 )
      v1 = (unsigned __int16)v2 | 0x80070000;
    else
      v1 = v2;
  }
  else
  {
    v3 = RegSetValueExW(hKey, L"BackgroundType", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v3 )
    {
      if ( v3 > 0 )
        v1 = (unsigned __int16)v3 | 0x80070000;
      else
        v1 = v3;
    }
    RegCloseKey(hKey);
  }
  if ( (v1 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BB,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    (const char *)v1);
  return v1;
}
