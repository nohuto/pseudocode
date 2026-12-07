/*
 * XREFs of ?get_EdgeAnimationRelationshipManager@?$produce@UShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@UIShellAnimationCoordinator@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator,winrt::Windows::Internal::Shell::Animations::IShellAnimationCoordinator>::get_EdgeAnimationRelationshipManager(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rax
  winrt::impl::implements_delegate_base *v7; // rbx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    v6 = a1 + 8;
    if ( !a1 )
    {
      v6 = 24LL;
    }
    v9 = *(winrt::impl::implements_delegate_base **)v6;
    v7 = v9;
    winrt::Windows::Foundation::IUnknown::add_ref(&v9);
    v9 = 0LL;
    *a2 = v7;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v9);
  }
  return result;
}
