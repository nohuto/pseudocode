/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall CEdgeInvoker::OnRudeWindowStateChange(__int64 a1, char a2, __int64 a3)
{
  char v6; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl);
  if ( !a3 || (v6 = 1, (a2 & 1) == 0) )
  {
    v6 = 0;
  }
  *(_BYTE *)(a1 + 61) = v6;
  return 0LL;
}
