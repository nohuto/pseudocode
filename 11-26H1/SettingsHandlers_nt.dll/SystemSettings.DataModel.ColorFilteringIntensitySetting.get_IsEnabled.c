/*
 * XREFs of ?get_IsEnabled@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SelectedFilterAllowsGainAndIntensityCustomization@ColorFilteringSettingState@DataModel@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::get_IsEnabled(
        SystemSettings::DataModel::ColorFilteringIntensitySetting *this,
        bool *a2)
{
  SystemSettings::DataModel::ColorFilteringSettingState *v2; // rcx
  bool v3; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (SystemSettings::DataModel::ColorFilteringSettingState *)*((_QWORD *)this + 35);
  v3 = 0;
  if ( v2 )
  {
    if ( a2 )
    {
      if ( *((_BYTE *)v2 + 232) )
      {
        v3 = SystemSettings::DataModel::ColorFilteringSettingState::SelectedFilterAllowsGainAndIntensityCustomization(v2) != 0;
      }
      *a2 = v3;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        206LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      205LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
