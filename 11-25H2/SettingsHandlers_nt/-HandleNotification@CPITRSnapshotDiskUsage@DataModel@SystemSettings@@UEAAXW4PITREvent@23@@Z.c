/*
 * XREFs of ?HandleNotification@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAXW4PITREvent@23@@Z @ 0x18015F7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18016131C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

void __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::HandleNotification(__int64 a1, int a2)
{
  __int64 v4; // rbx
  unsigned int v5; // r8d
  __int64 v6; // rbx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  if ( a2 == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 40LL);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
    *(_BYTE *)(v4 + 268) = 1;
  }
  else
  {
    if ( a2 != 2 )
      return;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 - 120) + 40LL);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
    *(_BYTE *)(v6 + 268) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_180364C70,
    v5);
}
