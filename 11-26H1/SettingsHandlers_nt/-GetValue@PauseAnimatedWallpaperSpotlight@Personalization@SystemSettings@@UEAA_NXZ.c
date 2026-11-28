/*
 * XREFs of ?GetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAA_NXZ @ 0x180120550
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180038B30 (-GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsAnimationPausedAtRootLevel@Personalization@SystemSettings@@YA_NXZ @ 0x180198B88 (-IsAnimationPausedAtRootLevel@Personalization@SystemSettings@@YA_NXZ.c)
 */

char __fastcall SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::GetValue(
        SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *this)
{
  char v2; // bl

  v2 = 0;
  if ( SystemSettings::Personalization::IsAnimationPausedAtRootLevel(this)
    || SystemSettings::DataModel::CRegBoolSetting::GetValue(this) )
  {
    return 1;
  }
  return v2;
}
