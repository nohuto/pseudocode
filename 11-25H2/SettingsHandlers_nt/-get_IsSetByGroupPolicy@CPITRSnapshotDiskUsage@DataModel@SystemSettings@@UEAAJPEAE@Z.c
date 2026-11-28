/*
 * XREFs of ?get_IsSetByGroupPolicy@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161620
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18016131C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rbx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v4 = *(_QWORD *)(*((_QWORD *)this + 11) + 40LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  *a2 = *(_BYTE *)(v4 + 269);
  return 0LL;
}
