/*
 * XREFs of _lambda_a95cfd8e51a0914f1d3a8f47c226719d_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterInSoftLanding@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall lambda_a95cfd8e51a0914f1d3a8f47c226719d_::_lambda_invoker_cdecl_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ActionCenterNotification>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ActionCenterNotification>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::GetImpl'::`2'::impl) == 0;
}
