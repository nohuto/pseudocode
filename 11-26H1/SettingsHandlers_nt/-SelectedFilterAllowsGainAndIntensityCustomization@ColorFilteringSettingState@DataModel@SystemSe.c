/*
 * XREFs of ?SelectedFilterAllowsGainAndIntensityCustomization@ColorFilteringSettingState@DataModel@SystemSettings@@QEAA_NXZ @ 0x18005E894
 * Callers:
 *     ?get_IsEnabled@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180061A20 (-get_IsEnabled@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180061AB0 (-get_IsEnabled@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180061B40 (-get_IsEnabled@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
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
    return (unsigned int)(v1 - 4) <= 1;
  return v2;
}
