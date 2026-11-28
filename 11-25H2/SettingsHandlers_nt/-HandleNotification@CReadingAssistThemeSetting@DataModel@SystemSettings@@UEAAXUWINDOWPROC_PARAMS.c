/*
 * XREFs of ?HandleNotification@CReadingAssistThemeSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18009F9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

void __fastcall SystemSettings::DataModel::CReadingAssistThemeSetting::HandleNotification(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rbx
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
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
          L"PossibleValues",
          v5);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
          L"Value",
          v6);
      }
    }
  }
}
