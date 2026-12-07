/*
 * XREFs of ?GetEnterprisePinGeneration@TaskbarLayoutItem@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowEnterpriseUnpin@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall TaskbarLayoutItem::GetEnterprisePinGeneration(TaskbarLayoutItem *this, int *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl);
  *a2 = *((_DWORD *)this + 30);
  return 0LL;
}
