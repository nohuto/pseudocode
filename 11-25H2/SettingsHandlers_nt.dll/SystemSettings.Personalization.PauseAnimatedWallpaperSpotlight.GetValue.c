/*
 * XREFs of ?GetValue@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ
 *     ?IsAnimationPausedAtRootLevel@Personalization@SystemSettings@@YA_NXZ
 */

char __fastcall SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight::GetValue(
        SystemSettings::Personalization::PauseAnimatedWallpaperSpotlight *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v5; // bl

  v5 = 0;
  if ( SystemSettings::Personalization::IsAnimationPausedAtRootLevel(this, a2, a3, a4)
    || SystemSettings::DataModel::CRegBoolSetting::GetValue(this) )
  {
    return 1;
  }
  return v5;
}
