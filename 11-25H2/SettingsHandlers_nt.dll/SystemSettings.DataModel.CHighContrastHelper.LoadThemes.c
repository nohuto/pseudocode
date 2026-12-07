/*
 * XREFs of ?LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::LoadThemes(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  if ( !dword_18041A8E8 )
  {
    SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded((RTL_SRWLOCK *)&off_18041A7E0, 0LL);
  }
}
