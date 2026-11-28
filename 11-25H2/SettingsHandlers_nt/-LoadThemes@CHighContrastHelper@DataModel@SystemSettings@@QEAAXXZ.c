/*
 * XREFs of ?LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x1800BB014
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B9B20 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA030 (-GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800BD2AC (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::LoadThemes(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  if ( !dword_18041A8E8 )
    SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
      (SystemSettings::DataModel::CHighContrastHelper *)&off_18041A7E0,
      0LL);
}
