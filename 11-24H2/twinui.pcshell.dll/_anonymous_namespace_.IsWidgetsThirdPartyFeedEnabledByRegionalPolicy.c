/*
 * XREFs of _anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy
 * Callers:
 *     _anonymous_namespace_::GetDashboardExtensionName
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _lambda_3b5ffae6afd814ed3ce8dd3dc657fc2a_::operator()
 */

// Hidden C++ exception states: #wind=1
char anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl);
  fPending = 0;
  if ( !__std_init_once_begin_initialize(&InitOnce, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v1[0] = &InitOnce;
    lambda_3b5ffae6afd814ed3ce8dd3dc657fc2a_::operator()();
    v1[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v1);
  }
  return byte_180949900;
}
