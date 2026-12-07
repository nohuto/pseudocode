/*
 * XREFs of ?GetShellHostWindow@FullscreenCXHExperienceManagerBase@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::GetShellHostWindow(
        FullscreenCXHExperienceManagerBase *this,
        HWND *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl);
  *a2 = (HWND)*((_QWORD *)this + 27);
  return 0LL;
}
