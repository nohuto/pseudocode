/*
 * XREFs of ?OnShellSessionLogonComplete@XamlLauncher@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61317186@@@details@wil@@QEAA_NXZ
 *     ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 *     ?DesktopSwitchObservedDuringLogonComplete@StartWindowTelemetry@@SAXXZ
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ
 *     ?ShellLogonCompleteObserved@StartWindowTelemetry@@SAXXZ
 */

__int64 __fastcall XamlLauncher::OnShellSessionLogonComplete(XamlLauncher *this)
{
  PerSessionState *v2; // rcx
  __int64 v3; // rcx

  StartWindowTelemetry::ShellLogonCompleteObserved((__int64)this);
  *((_BYTE *)XamlLauncher::s_pLauncher + 358) = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61317186>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61317186>::GetImpl'::`2'::impl)
    && !*((_BYTE *)XamlLauncher::s_pLauncher + 357)
    && PerSessionState::IsCurrentThreadOnInputDesktop(v2) )
  {
    StartWindowTelemetry::DesktopSwitchObservedDuringLogonComplete(v3);
    *((_BYTE *)XamlLauncher::s_pLauncher + 357) = 1;
  }
  XamlLauncher::ConsiderShowStartAutomatically((XamlLauncher *)((char *)this - 88));
  return 0LL;
}
