/*
 * XREFs of __lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()_::_1_::catch$41
 * Callers:
 *     <none>
 * Callees:
 *     ??$SoftLandingRenderResult@KAEAJ@SoftLandingRenderActivity@SoftLandingTelemetry@@SAX$$QEAKAEAJ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAA_NXZ
 *     ?RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall _lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()_::_1_::catch_41(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 256) = *winrt::to_hresult((_DWORD *)(a2 + 256));
  *(_DWORD *)(a2 + 264) = 1;
  SoftLandingTelemetry::SoftLandingRenderActivity::SoftLandingRenderResult<unsigned long,long &>(
    (int *)(a2 + 264),
    (int *)(a2 + 256));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::GetImpl'::`2'::impl)
    && *(_BYTE *)(a2 + 248) )
  {
    Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::RecordCreativeFailureState((unsigned __int16 *)(*(_QWORD *)(a2 + 240) + 336LL));
  }
  return 0LL;
}
