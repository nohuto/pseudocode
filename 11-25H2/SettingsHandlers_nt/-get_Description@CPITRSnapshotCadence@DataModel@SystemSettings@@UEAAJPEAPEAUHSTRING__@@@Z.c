/*
 * XREFs of ?get_Description@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180161450
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18016131C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::get_Description(
        SystemSettings::DataModel::CPITRSnapshotCadence *this,
        HSTRING *a2)
{
  __int64 v4; // r8
  const char *v5; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::CSettingBase::get_Description(this, a2, v4, v5);
}
