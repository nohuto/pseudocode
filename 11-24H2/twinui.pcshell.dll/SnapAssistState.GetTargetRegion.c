/*
 * XREFs of ?GetTargetRegion@SnapAssistState@@QEAA?AUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@XZ
 * Callers:
 *     ?UpdateViewModel@SnapAssistState@@QEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBUISwitchItemDataSource@Multitasking@5Internal@Windows@winrt@@@Z
 *     _lambda_6bd17a0f38fc15379b652e4a7dca1691_::operator()
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _CxxThrowException_0
 */

_OWORD *__fastcall SnapAssistState::GetTargetRegion(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  __int128 *v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _OWORD *result; // rax
  unsigned int v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h]
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v6 = *(__int128 **)(a1 + 48);
  if ( v6 == *(__int128 **)(a1 + 56) )
  {
    v10 = 0;
    v11 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_state_change, &v10);
    throw (winrt::hresult_illegal_state_change *)pExceptionObject;
  }
  v7 = *v6;
  v8 = v6[1];
  result = a2;
  *a2 = v7;
  a2[1] = v8;
  return result;
}
