/*
 * XREFs of ?HandleNotification@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_18036EDF8);
  }
}
