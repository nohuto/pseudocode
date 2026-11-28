/*
 * XREFs of ?GetShellHostWindow@FullscreenCXHExperienceManagerBase@@UEAAJPEAPEAUHWND__@@@Z @ 0x18027E890
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180280148 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebu_ea_180280148.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::GetShellHostWindow(
        FullscreenCXHExperienceManagerBase *this,
        HWND *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl);
  *a2 = (HWND)*((_QWORD *)this + 27);
  return 0LL;
}
