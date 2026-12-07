/*
 * XREFs of ?HandleNotification@CReadingAssistThemeSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CReadingAssistThemeSetting::HandleNotification(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rbx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  if ( *(_DWORD *)(a2 + 8) == 26 )
  {
    v4 = *(const WCHAR **)(a2 + 24);
    if ( v4 )
    {
      if ( CompareStringOrdinal(v4, -1, L"FontColor", -1, 1) == 2
        || CompareStringOrdinal(v4, -1, L"BackgroundColor", -1, 1) == 2
        || CompareStringOrdinal(v4, -1, L"Theme", -1, 1) == 2 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
          L"PossibleValues");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
          L"Value");
      }
    }
  }
}
