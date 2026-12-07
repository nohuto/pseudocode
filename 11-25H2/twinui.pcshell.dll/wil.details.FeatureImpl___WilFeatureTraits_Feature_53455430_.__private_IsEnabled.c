/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53455430@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?Initialize@TouchGestureProcessor@@QEAAXXZ
 *     _lambda_31a0a1389f2a17342555b3fdd039100d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 *     _lambda_9d63f5b83c4626ea321dd6f3d651c13d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 *     _lambda_f0f0704f501388b5535c1eee59b56383_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_53455430@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_53455430@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_53455430>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_53455430>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_53455430>::ReportUsage(a1, v9[0] & 1, v3, v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
    {
      break;
    }
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_53455430__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
