/*
 * XREFs of ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180038B30
 * Callers:
 *     ?GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BC830 (-GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BCA70 (-GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAA_NXZ @ 0x18011F6B0 (-GetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAA_NXZ @ 0x180120550 (-GetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CRegBoolSetting::GetValue(SystemSettings::DataModel::CRegBoolSetting *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+40h] [rbp+8h] BYREF
  DWORD v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 11);
  v3 = *(unsigned __int8 *)(v1 + 24);
  v4 = 4;
  SHGetValueW(*(HKEY *)(v1 + 32), *(LPCWSTR *)(v1 + 40), *(LPCWSTR *)(v1 + 48), 0LL, &v3, &v4);
  return v3 == 1;
}
