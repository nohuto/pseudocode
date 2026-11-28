/*
 * XREFs of ?HandleNotification@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1800A32B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::AnimatedWallpaperDesktopSpotlight::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802F2230);
}
