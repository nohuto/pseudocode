/*
 * XREFs of ?SelectedFilterAllowsGainAndIntensityCustomization@ColorFilteringSettingState@DataModel@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJPEAE@Z
 *     ?get_IsEnabled@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJPEAE@Z
 *     ?get_IsEnabled@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAE@Z
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::ColorFilteringSettingState::SelectedFilterAllowsGainAndIntensityCustomization(
        SystemSettings::DataModel::ColorFilteringSettingState *this)
{
  int v1; // eax
  char v2; // cl

  v1 = *((_DWORD *)this + 59);
  v2 = 1;
  if ( v1 != 3 )
  {
    return (unsigned int)(v1 - 4) <= 1;
  }
  return v2;
}
