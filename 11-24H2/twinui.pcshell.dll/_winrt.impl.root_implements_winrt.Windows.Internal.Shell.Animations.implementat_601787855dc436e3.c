/*
 * XREFs of _winrt::impl::root_implements_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager_winrt::Windows::Internal::Shell::Animations::EdgeAnimationRelationshipManager_::get_weak_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager__::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

void __fastcall winrt::impl::root_implements_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager_winrt::Windows::Internal::Shell::Animations::EdgeAnimationRelationshipManager_::get_weak_winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(*(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(a2 + 88));
  }
}
