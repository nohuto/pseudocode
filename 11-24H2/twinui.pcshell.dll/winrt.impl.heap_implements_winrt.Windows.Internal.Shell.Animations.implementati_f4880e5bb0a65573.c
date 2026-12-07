/*
 * XREFs of ??0?$heap_implements@UShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ?Create@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@SA?AU134567@XZ
 * Callees:
 *     ??0?$producers_base@UShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@V?$tuple@UShellAnimationCoordinator@Animations@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>::heap_implements<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>(
        _QWORD *a1)
{
  __int64 v2; // r9

  winrt::impl::producers_base<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator,std::tuple<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator>>::producers_base<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator,std::tuple<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator>>(a1 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  a1[1] = 1LL;
  *a1 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>::`vftable';
  a1[3] = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    v2);
  *a1 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>::`vftable';
  return a1;
}
