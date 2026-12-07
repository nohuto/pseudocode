/*
 * XREFs of ?SetGhostVisualStyleInternal@CImmersiveApp@@UEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CImmersiveApp::SetGhostVisualStyleInternal(__int64 a1, int a2)
{
  char result; // al

  if ( a2 != *(_DWORD *)(a1 + 376) )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::__private_IsEnabledPreCheck(
               (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::GetImpl'::`2'::impl,
               3u);
    if ( *(_DWORD *)(a1 + 380) )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 320) + 48LL))(
                 *(_QWORD *)(a1 + 320),
                 2 - (unsigned int)(a2 != 0));
    }
    *(_DWORD *)(a1 + 376) = a2;
  }
  return result;
}
