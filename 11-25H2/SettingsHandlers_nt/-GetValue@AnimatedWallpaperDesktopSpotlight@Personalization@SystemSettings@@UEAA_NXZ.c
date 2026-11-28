/*
 * XREFs of ?GetValue@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAA_NXZ @ 0x180176CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800819D0 (-GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ??$GetCurrentValueAnimatedWallpapersDesktopSpotlight@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z @ 0x18016EBCC (--$GetCurrentValueAnimatedWallpapersDesktopSpotlight@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_.c)
 */

char __fastcall SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::GetValue(
        SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight *this)
{
  char v1; // bl
  bool Value; // [rsp+38h] [rbp+10h] BYREF

  Value = SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
  v1 = Value;
  PersonalizeSettingsTelemetry::GetCurrentValueAnimatedWallpapersDesktopSpotlight<bool &>((char *)&Value);
  return v1;
}
