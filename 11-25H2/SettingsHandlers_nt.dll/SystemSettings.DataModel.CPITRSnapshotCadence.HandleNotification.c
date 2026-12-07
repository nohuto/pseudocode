/*
 * XREFs of ?HandleNotification@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAXW4PITREvent@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::HandleNotification(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  if ( a2 == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
    *(_BYTE *)(v4 + 240) = 1;
  }
  else
  {
    if ( a2 != 2 )
    {
      return;
    }
    v5 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 24LL);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
    *(_BYTE *)(v5 + 240) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const unsigned __int16 *)&stru_180364C70);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"Value");
}
