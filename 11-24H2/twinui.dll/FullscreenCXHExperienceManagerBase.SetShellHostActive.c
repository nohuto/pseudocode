/*
 * XREFs of ?SetShellHostActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::SetShellHostActive(FullscreenCXHExperienceManagerBase *this)
{
  HWND v2; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl);
  v2 = (HWND)*((_QWORD *)this + 27);
  if ( v2 )
  {
    SetForegroundWindow(v2);
  }
  return 0LL;
}
